/*
 * XREFs of NtfsTriggerProactiveScan @ 0x14026263C
 * Callers:
 *     NtfsProcessPseudoCorruption @ 0x1400B9740 (NtfsProcessPseudoCorruption.c)
 *     NtfsDecideCorruption @ 0x1400BA7C0 (NtfsDecideCorruption.c)
 *     NtfsForceProactiveScan @ 0x140262164 (NtfsForceProactiveScan.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetVolumeInformationFlags @ 0x140035B04 (NtfsSetVolumeInformationFlags.c)
 *     NtfsTriggerFullChkdsk @ 0x140262D0C (NtfsTriggerFullChkdsk.c)
 */

__int64 __fastcall NtfsTriggerProactiveScan(__int64 a1, __int64 a2, __int64 *a3)
{
  unsigned int v6; // ebx
  char v7; // si
  struct _ERESOURCE *v8; // r14
  __int64 v9; // rdx
  __int64 v10; // r8
  unsigned __int64 v11; // rax
  BOOL v12; // eax
  __int64 v13; // rax
  int v14; // ecx

  v6 = 0;
  v7 = 0;
  v8 = (struct _ERESOURCE *)(a2 + 6800);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6800)) )
  {
    ExAcquireResourceExclusiveLite(v8, 1u);
    v7 = 1;
  }
  if ( !a3 )
  {
    v13 = *(_QWORD *)(a2 + 7120);
    goto LABEL_15;
  }
  v9 = *((unsigned __int16 *)a3 + 3);
  v10 = *(unsigned __int16 *)(a2 + 7062);
  v11 = v9 - v10;
  if ( (unsigned __int16)v10 >= (unsigned __int16)v9 )
    v11 = *(unsigned __int16 *)(a2 + 7062) - v9;
  if ( v11 <= 0x8000 )
  {
    if ( (unsigned __int16)v10 < (unsigned __int16)v9 )
    {
LABEL_13:
      v13 = *a3;
LABEL_15:
      *(_QWORD *)(a2 + 7056) = v13;
      goto LABEL_16;
    }
    v12 = 0;
  }
  else
  {
    v12 = (unsigned __int16)v10 > (unsigned __int16)v9;
  }
  if ( v12 || (_WORD)v10 == (_WORD)v9 && (*(_QWORD *)(a2 + 7056) & 0xFFFFFFFFFFFFuLL) < (*a3 & 0xFFFFFFFFFFFFuLL) )
    goto LABEL_13;
LABEL_16:
  if ( (*(_DWORD *)(a2 + 6904) & 0x5000) != 0 )
  {
    v6 = NtfsTriggerFullChkdsk(a1, a2);
  }
  else if ( (*(_DWORD *)(a2 + 6908) & 4) == 0 )
  {
    v14 = *(_DWORD *)(a2 + 4);
    if ( (v14 & 0x8000823) == 1 && *(_QWORD *)(a2 + 192) )
    {
      if ( (v14 & 0x2000000) != 0 )
      {
        v6 = -1073741662;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x4205FAu);
      }
      else
      {
        NtfsSetVolumeInformationFlags(a1, a2, 0x200u, 0x200u, 0, 0LL);
      }
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, (v14 & 0x20) != 0 ? -1073741431 : -1073741202, 0x4205F0u);
      v6 = (*(_DWORD *)(a2 + 4) & 0x20) != 0 ? -1073741431 : -1073741202;
    }
  }
  if ( v7 )
    ExReleaseResourceLite(v8);
  return v6;
}
