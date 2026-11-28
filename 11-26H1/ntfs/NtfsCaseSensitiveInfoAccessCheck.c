/*
 * XREFs of NtfsCaseSensitiveInfoAccessCheck @ 0x1400E9498
 * Callers:
 *     NtfsSetCaseSensitiveInfo @ 0x14027CF24 (NtfsSetCaseSensitiveInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer @ 0x14003E7E0 (McTemplateU0ppwwpiwd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpiw_EtwWriteTransfer @ 0x140047858 (McTemplateU0ppwwpiw_EtwWriteTransfer.c)
 *     NtfsLoadSecurityDescriptor @ 0x140193964 (NtfsLoadSecurityDescriptor.c)
 *     TxfAccessCheck @ 0x1401939C0 (TxfAccessCheck.c)
 *     NtfsEffectiveMode @ 0x1401ADCD0 (NtfsEffectiveMode.c)
 */

__int64 __fastcall NtfsCaseSensitiveInfoAccessCheck(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v7; // r15
  char v8; // r14
  __int64 v9; // r11
  unsigned int v10; // eax
  unsigned __int16 v11; // dx
  int v12; // ecx
  __int64 v13; // rbx
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  bool v15; // sf
  __int64 v16; // r11
  unsigned int v17; // eax
  signed int v19; // [rsp+80h] [rbp-78h] BYREF
  char v20; // [rsp+84h] [rbp-74h]
  int v21; // [rsp+88h] [rbp-70h]
  _DWORD v22[5]; // [rsp+8Ch] [rbp-6Ch] BYREF
  __int128 v23; // [rsp+A0h] [rbp-58h]
  __int128 v24; // [rsp+B0h] [rbp-48h]
  __int128 v25; // [rsp+C0h] [rbp-38h]
  __int128 v26; // [rsp+D0h] [rbp-28h]

  v7 = 0;
  v20 = 0;
  v22[0] = 0;
  v19 = -1073741790;
  v8 = NtfsEffectiveMode(a2);
  if ( v8 && (*(_WORD *)(a4 + 104) & 0x100) == 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      v9 = *(_QWORD *)(*(_QWORD *)(a3 + 96) + 248LL);
      v10 = *(unsigned __int16 *)(v9 + 6);
      if ( v10 > 0x40 || (v10 & 1) != 0 )
      {
        v11 = 0;
        v21 = 0;
      }
      else
      {
        v11 = *(_WORD *)(v9 + 6);
        v21 = v11;
      }
      *(_QWORD *)&v23 = v11;
      *((_QWORD *)&v23 + 1) = v9 + 32;
      v25 = v23;
      McTemplateU0ppwwpiwd_EtwWriteTransfer(*(unsigned __int16 *)(a4 + 16) >> 1, &secursup_c2114, KeGetCurrentThread());
    }
    v12 = v19;
    if ( NtfsStatusDebugFlags && (unsigned int)(v19 - 298) > 1 && (unsigned int)(v19 + 2147483643) > 1 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v19, 0x1F0851u);
LABEL_43:
      v12 = v19;
      goto LABEL_44;
    }
    goto LABEL_44;
  }
  if ( !*(_QWORD *)(a3 + 208) )
    NtfsLoadSecurityDescriptor(a1, a3);
  SeLockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 208));
  v7 = 1;
  v20 = 1;
  v13 = *(_QWORD *)(a1 + 208);
  FileObjectGenericMapping = IoGetFileObjectGenericMapping();
  if ( (unsigned __int8)TxfAccessCheck(
                          a1,
                          0,
                          a3,
                          v13,
                          1,
                          0,
                          70,
                          0,
                          0LL,
                          (__int64)FileObjectGenericMapping,
                          v8,
                          (__int64)v22,
                          0LL,
                          (__int64)&v19,
                          0LL) )
  {
    v12 = v19;
    if ( v19 < 0 )
    {
      v12 = 0;
      v19 = 0;
    }
    goto LABEL_44;
  }
  v12 = v19;
  if ( NtfsStatusDebugFlags )
  {
    v15 = v19 < 0;
    if ( !v19 )
      goto LABEL_32;
    if ( v19 != 294
      && (unsigned int)(v19 - 298) > 1
      && (unsigned int)v19 < 0xFFFFFFED
      && v19 != -1073741802
      && (unsigned int)(v19 + 2147483643) > 1
      && v19 != -1073741807
      && v19 != 259
      && v19 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v19, 0x1F0885u);
      v12 = v19;
    }
  }
  v15 = v12 < 0;
LABEL_32:
  if ( !v15 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x1F088Bu);
    v12 = -1073741790;
    v19 = -1073741790;
  }
  if ( v12 == -1073741790
    && (*(_DWORD *)(a1 + 16) & 0x100000) == 0
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
  {
    v16 = *(_QWORD *)(*(_QWORD *)(a3 + 96) + 248LL);
    v17 = *(unsigned __int16 *)(v16 + 6);
    if ( v17 > 0x40 || (v17 & 1) != 0 )
      v17 = 0;
    v22[1] = v17;
    *(_QWORD *)&v24 = (unsigned __int16)v17;
    *((_QWORD *)&v24 + 1) = v16 + 32;
    v26 = v24;
    McTemplateU0ppwwpiw_EtwWriteTransfer(*(unsigned __int16 *)(a4 + 16) >> 1, &secursup_c2192, KeGetCurrentThread());
    goto LABEL_43;
  }
LABEL_44:
  if ( v7 )
  {
    SeUnlockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 208));
    return (unsigned int)v19;
  }
  return (unsigned int)v12;
}
