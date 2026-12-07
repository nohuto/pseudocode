/*
 * XREFs of NtfsStartLogFile
 * Callers:
 *     NtfsMountVolume
 * Callees:
 *     LfsOpenLogFile
 *     SetFlagInterlocked
 */

__int64 __fastcall NtfsStartLogFile(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  __int64 v7; // r9
  int v8; // ecx
  int v9; // ebx
  NTSTATUS v10; // eax
  int v11; // ebx
  bool v12; // zf
  __int64 v13; // rcx
  signed __int64 v14; // r8
  signed __int64 v15; // rcx
  signed __int64 v16; // r8
  unsigned __int64 v17; // rax
  UNICODE_STRING v18; // xmm0
  __int64 v19; // r8
  _FILE_OBJECT *v20; // rcx
  char v21; // dl
  int v23; // [rsp+48h] [rbp-49h]
  int v24; // [rsp+60h] [rbp-31h]
  UNICODE_STRING DestinationString; // [rsp+88h] [rbp-9h] BYREF
  UNICODE_STRING v26; // [rsp+98h] [rbp+7h] BYREF
  _OWORD v27[2]; // [rsp+A8h] [rbp+17h] BYREF
  __int64 IsPortable; // [rsp+F8h] [rbp+67h] BYREF

  IsPortable = a1;
  DestinationString = 0LL;
  memset(v27, 0, sizeof(v27));
  RtlInitUnicodeString(&DestinationString, L"NTFS");
  v8 = *(_DWORD *)(a3 + 4);
  v9 = 0;
  DWORD1(v27[0]) = 3 - (*(_BYTE *)(a3 + 778) < 3u);
  if ( (dword_140099AB4 & 1) != 0 )
  {
    v9 = 64;
  }
  LODWORD(v27[0]) = v9;
  if ( (v8 & 0x2000000) != 0 )
  {
    v9 |= 1u;
    LODWORD(v27[0]) = v9;
  }
  if ( (v8 & 0x10) != 0 )
  {
    v9 |= 2u;
    LODWORD(v27[0]) = v9;
  }
  if ( (v8 & 0x20000000) != 0 )
  {
    v9 |= 4u;
    LODWORD(v27[0]) = v9;
  }
  if ( (dword_1400998B8 & 0x4001) == 0 && (v8 & 0x4000000) == 0 )
  {
    LOBYTE(IsPortable) = 0;
    v10 = RtlCheckPortableOperatingSystem((PBOOLEAN)&IsPortable);
    if ( v10 < 0 )
    {
      if ( v10 == STATUS_NOT_FOUND )
      {
        goto LABEL_16;
      }
    }
    else if ( !(_BYTE)IsPortable )
    {
      goto LABEL_16;
    }
  }
  v9 |= 8u;
  LODWORD(v27[0]) = v9;
LABEL_16:
  if ( (dword_1400998B8 & 2) != 0 )
  {
    v9 |= 0x20u;
    LODWORD(v27[0]) = v9;
  }
  if ( (*(_DWORD *)(a3 + 24) & 0x10) != 0 )
  {
    v9 |= 0x10u;
    LODWORD(v27[0]) = v9;
  }
  if ( (*(_DWORD *)(a2 + 200) & 0x20000) != 0 )
  {
    v11 = v9 | 0x80;
    v12 = *(_BYTE *)(a3 + 778) == 1;
    LODWORD(v27[0]) = v11;
    if ( v12 )
    {
      LODWORD(v27[0]) = v11 | 0x100;
    }
    v13 = *(_QWORD *)(a2 + 24);
    if ( *(_QWORD *)(a2 + 32) < v13 )
    {
      if ( v13 >= *(_QWORD *)(a2 + 464) )
      {
        v13 = *(_QWORD *)(a2 + 464);
      }
      if ( v13 > *(_QWORD *)(a2 + 40) )
      {
        if ( (*(_DWORD *)(a2 + 200) & 0x20000) != 0 )
        {
          v7 = *(_QWORD *)(a2 + 464);
          if ( v7 < v13 )
          {
LABEL_34:
            *(_QWORD *)(a2 + 464) = v13;
            goto LABEL_35;
          }
          if ( *(_QWORD *)(a2 + 40) > v13 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) && v13 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v14 = (v13 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v14 < v7 )
              {
                *(_QWORD *)(a2 + 464) = v14;
              }
              goto LABEL_35;
            }
            goto LABEL_34;
          }
        }
LABEL_35:
        *(_QWORD *)(a2 + 40) = v13;
      }
    }
  }
  *(_DWORD *)(a2 + 200) = *(_DWORD *)(a2 + 200);
  *(_QWORD *)(a2 + 32) = *(_QWORD *)(a2 + 24);
  if ( (*(_DWORD *)(a2 + 200) & 0x20000) != 0 )
  {
    v15 = *(_QWORD *)(a2 + 24);
    v16 = *(_QWORD *)(a2 + 464);
    if ( v16 < v15 )
    {
      goto LABEL_43;
    }
    if ( *(_QWORD *)(a2 + 40) <= v15 )
    {
      goto LABEL_45;
    }
    if ( !*(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) || v15 == 0x7FFFFFFFFFFFFFFFLL )
    {
LABEL_43:
      v17 = *(_QWORD *)(a2 + 24);
      goto LABEL_44;
    }
    if ( (__int64)((v15 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v16 )
    {
      v17 = (*(_QWORD *)(a2 + 24) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
LABEL_44:
      *(_QWORD *)(a2 + 464) = v17;
    }
  }
LABEL_45:
  v18 = DestinationString;
  *(_QWORD *)(a2 + 40) = *(_QWORD *)(a2 + 24);
  v19 = *(_QWORD *)(a2 + 24);
  v20 = *(_FILE_OBJECT **)(a2 + 280);
  v21 = (*(_DWORD *)(a3 + 4) & 0x40000) != 0;
  v26 = v18;
  *(_DWORD *)(a3 + 2432) = LfsOpenLogFile(
                             v20,
                             (const void **)&v26,
                             v19,
                             v7,
                             v19,
                             *(_DWORD *)(a3 + 8000),
                             (int *)v27,
                             a3,
                             v23,
                             v21,
                             a3,
                             v24,
                             (_QWORD *)(a3 + 232),
                             a3 + 4824,
                             a4);
  return SetFlagInterlocked((unsigned int *)(a3 + 4), 0x1000u);
}
