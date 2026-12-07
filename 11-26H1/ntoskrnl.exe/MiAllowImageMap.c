/*
 * XREFs of MiAllowImageMap
 * Callers:
 *     MiInitializeImageMapParameters
 * Callees:
 *     EtwpTimLogMitigationForProcess
 *     EtwTimLogProhibitLowILImageMap
 *     MiDereferenceControlAreaFile
 *     MiGetControlAreaLoadConfig
 *     MiReferenceControlAreaFile
 *     MiReferenceFileObjectForMap
 *     ObfDereferenceObjectWithTag
 *     ObpGetObjectSecurity
 *     ObReleaseObjectSecurityEx
 *     PsBlockNonCetBinaries
 *     SeGetTrustLabelAce
 *     SeQueryMandatoryLabel
 */

__int64 __fastcall MiAllowImageMap(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // esi
  int v6; // edi
  _DWORD *ControlAreaLoadConfig; // rax
  int ObjectSecurity; // ebx
  int v11; // ebp
  _QWORD *v13; // rbx
  __int64 *v14; // r8
  unsigned __int64 v15; // rsi
  __int64 v16; // r14
  unsigned __int8 v17; // di
  ULONG_PTR v18; // rbx
  int v19; // edi
  __int64 v20; // [rsp+30h] [rbp-38h] BYREF
  char v21; // [rsp+70h] [rbp+8h] BYREF

  v4 = *(_DWORD *)(a1 + 1872);
  v20 = 0LL;
  v6 = v4 & 0x80000;
  if ( ((v4 & 0x80000) != 0 || (v4 & 0x100000) != 0) && (*(_BYTE *)(a2 + 40) & 3) != 0 )
  {
    v13 = MiReferenceFileObjectForMap(a2);
    if ( (*(_DWORD *)(v13[1] + 52LL) & 0x80000) == 0 )
    {
      v14 = MITIGATION_AUDIT_PROHIBIT_REMOTE_IMAGE_MAP;
      if ( v6 )
      {
        v14 = MITIGATION_ENFORCE_PROHIBIT_REMOTE_IMAGE_MAP;
      }
      EtwpTimLogMitigationForProcess(1, (v6 != 0) + 1, (const EVENT_DESCRIPTOR *)v14, a1, 1);
      if ( v6 )
      {
        ObfDereferenceObjectWithTag(v13, 'cSmM');
        return 3221225506LL;
      }
    }
    ObfDereferenceObjectWithTag(v13, 'cSmM');
  }
  if ( !*(_BYTE *)(a4 + 50) )
  {
    goto LABEL_5;
  }
  ControlAreaLoadConfig = (_DWORD *)MiGetControlAreaLoadConfig(a3);
  if ( (v4 & 4) != 0 && (!ControlAreaLoadConfig || (*ControlAreaLoadConfig & 1) == 0) )
  {
    return 3221227014LL;
  }
  if ( (*(_DWORD *)(a1 + 1876) & 0x200000) == 0 )
  {
    goto LABEL_5;
  }
  v17 = 0;
  if ( ControlAreaLoadConfig )
  {
    v17 = (*(_BYTE *)ControlAreaLoadConfig & 0x40) != 0;
  }
  v18 = MiReferenceControlAreaFile(a3);
  v19 = PsBlockNonCetBinaries(
          a1,
          *(_BYTE *)(*(_QWORD *)(*(_QWORD *)a3 + 56LL) + 76LL) & 1,
          v17,
          (unsigned __int16 *)(v18 + 88));
  MiDereferenceControlAreaFile(a3, v18);
  if ( v19 >= 0 )
  {
LABEL_5:
    ObjectSecurity = 0;
    v11 = v4 & 0x200000;
    if ( (v4 & 0x200000) == 0 && (v4 & 0x400000) == 0 )
    {
      return (unsigned int)ObjectSecurity;
    }
    v21 = 0;
    v15 = MiReferenceControlAreaFile(a3);
    ObjectSecurity = ObpGetObjectSecurity(v15, (PVOID *)&v20, &v21, 0);
    if ( ObjectSecurity < 0 )
    {
      ObjectSecurity = -1073741790;
    }
    else
    {
      v16 = v20;
      if ( (unsigned int)SeQueryMandatoryLabel(v20) <= 0x1000 && !SeGetTrustLabelAce(v16) )
      {
        ObjectSecurity = -1073741790;
      }
      ObReleaseObjectSecurityEx(v16, v21, v15);
      if ( ObjectSecurity != -1073741790 )
      {
        goto LABEL_18;
      }
    }
    EtwTimLogProhibitLowILImageMap((v11 != 0) + 1, a1, (unsigned __int16 *)(v15 + 88));
    if ( !v11 )
    {
      ObjectSecurity = 0;
    }
LABEL_18:
    MiDereferenceControlAreaFile(a3, v15);
    return (unsigned int)ObjectSecurity;
  }
  return (unsigned int)v19;
}
