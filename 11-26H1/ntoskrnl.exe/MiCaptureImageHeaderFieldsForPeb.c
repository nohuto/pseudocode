/*
 * XREFs of MiCaptureImageHeaderFieldsForPeb
 * Callers:
 *     MmCreatePeb
 * Callees:
 *     KeQueryGroupAffinity
 *     MiImageLoadConfigSize
 *     MiModeCopyExceptionFilterEx
 *     MiSectionControlArea
 *     RtlCopyFromUser
 *     RtlImageDirectoryEntryToData
 *     RtlImageNtHeader
 *     RtlReadULongFromUser
 *     RtlReadUShortFromUser
 */

__int64 __fastcall MiCaptureImageHeaderFieldsForPeb(__int64 a1)
{
  __int64 v2; // r14
  unsigned __int64 v3; // rax
  __int64 v4; // r13
  __int64 v5; // rdx
  __int16 v6; // r12
  void *v7; // r15
  PIMAGE_NT_HEADERS v8; // rax
  unsigned __int16 *v9; // rax
  unsigned __int16 *v10; // rbx
  volatile void *v11; // rcx
  unsigned __int16 *v13; // rcx
  __int16 UShortFromUser; // ax
  int v15; // ecx
  __int64 v16; // rdi
  __int64 v17; // rbx
  USHORT v18; // r14
  char v19; // bl
  char v20; // bl
  __int64 v21; // rdi
  unsigned int v22; // [rsp+30h] [rbp-48h]
  unsigned int v23[16]; // [rsp+38h] [rbp-40h] BYREF
  ULONG Size; // [rsp+90h] [rbp+18h] BYREF
  unsigned int v25; // [rsp+98h] [rbp+20h] BYREF

  v2 = 0LL;
  Size = 0;
  v3 = MiSectionControlArea(*(_QWORD *)(a1 + 160));
  v4 = *(_QWORD *)v3;
  v5 = *(_QWORD *)(*(_QWORD *)v3 + 56LL);
  v22 = *(_DWORD *)(v5 + 68);
  *(_DWORD *)(a1 + 4) = *(_DWORD *)(v5 + 32);
  *(_DWORD *)(a1 + 8) = *(unsigned __int16 *)(v5 + 38);
  *(_DWORD *)(a1 + 12) = *(unsigned __int16 *)(v5 + 36);
  *(_WORD *)a1 = ((*(__int16 *)(v4 + 12) >> 15) & 0xFF00) + 523;
  v6 = *(_WORD *)(v5 + 44);
  v7 = *(void **)(a1 + 152);
  v8 = RtlImageNtHeader(v7);
  if ( !v8 )
  {
    return 3221225776LL;
  }
  *(_DWORD *)(a1 + 44) = RtlReadULongFromUser(&v8->OptionalHeader.Win32VersionValue);
  v9 = (unsigned __int16 *)RtlImageDirectoryEntryToData(v7, 1u, 0xAu, &Size);
  v10 = v9;
  if ( v9 )
  {
    v25 = 0;
    v23[0] = (_DWORD)v9 - (_DWORD)v7;
    v23[1] = Size;
    if ( (int)MiImageLoadConfigSize(&v25, (char *)v7, v22, v23, *(_WORD *)a1) < 0 )
    {
      return 3221225776LL;
    }
    if ( v25 >= ((*(__int16 *)(v4 + 12) >> 31) & 0x18u) + 54 )
    {
      v11 = (volatile void *)(a1 + 16);
      if ( *(__int16 *)(v4 + 12) < 0 )
      {
        RtlCopyFromUser(v11, v10 + 24, 4uLL);
        if ( !*(_DWORD *)(a1 + 44) )
        {
          goto LABEL_7;
        }
        v13 = v10 + 26;
      }
      else
      {
        RtlCopyFromUser(v11, v10 + 32, 8uLL);
        if ( !*(_DWORD *)(a1 + 44) )
        {
LABEL_7:
          *(_BYTE *)(a1 + 24) = 1;
          goto LABEL_15;
        }
        v13 = v10 + 38;
      }
      UShortFromUser = RtlReadUShortFromUser(v13);
      if ( UShortFromUser )
      {
        *(_WORD *)(a1 + 42) = UShortFromUser;
      }
      goto LABEL_7;
    }
  }
LABEL_15:
  v15 = *(_DWORD *)(a1 + 44);
  if ( v15 )
  {
    *(_DWORD *)(a1 + 28) = (unsigned __int8)v15;
    *(_DWORD *)(a1 + 32) = BYTE1(v15);
    *(_WORD *)(a1 + 40) = HIWORD(v15);
    *(_DWORD *)(a1 + 36) = (v15 ^ 0xBFFFFFFF) >> 30;
  }
  if ( *(_BYTE *)(a1 + 24) )
  {
    v16 = *(_QWORD *)(a1 + 16);
    v17 = *(_QWORD *)(a1 + 168);
    if ( (v16 & KeQueryGroupAffinity(*(_WORD *)(v17 + 8))) == v16 )
    {
      v2 = v16;
    }
    *(_QWORD *)v17 = v2;
  }
  if ( (v6 & 0x4000) != 0 )
  {
    v18 = *(_WORD *)(*(_QWORD *)(a1 + 168) + 8LL);
    v19 = _InterlockedExchangeAdd((volatile signed __int32 *)&stru_140E2D510.Padding[4], 1u) + 1;
    do
    {
      v20 = v19 & 0x3F;
      v21 = 1LL << v20;
      v19 = v20 + 1;
    }
    while ( (KeQueryGroupAffinity(v18) & v21) == 0 );
    **(_QWORD **)(a1 + 168) = v21;
  }
  return 0LL;
}
