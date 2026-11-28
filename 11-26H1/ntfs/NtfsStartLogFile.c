/*
 * XREFs of NtfsStartLogFile @ 0x14025F524
 * Callers:
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 * Callees:
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     LfsOpenLogFile @ 0x14025F858 (LfsOpenLogFile.c)
 */

__int64 __fastcall NtfsStartLogFile(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // ecx
  int v6; // ebx
  NTSTATUS v7; // eax
  int v8; // ebx
  bool v9; // zf
  signed __int64 v10; // rcx
  signed __int64 v11; // r9
  signed __int64 v12; // r8
  signed __int64 v13; // rcx
  signed __int64 v14; // r8
  unsigned __int64 v15; // rax
  _UNICODE_STRING v16; // xmm0
  __int64 v17; // r8
  __int64 v18; // rcx
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-9h] BYREF
  _UNICODE_STRING v21; // [rsp+98h] [rbp+7h]
  _OWORD v22[2]; // [rsp+A8h] [rbp+17h] BYREF
  __int64 IsPortable; // [rsp+F8h] [rbp+67h] BYREF

  IsPortable = a1;
  DestinationString = 0LL;
  memset(v22, 0, sizeof(v22));
  RtlInitUnicodeString(&DestinationString, L"NTFS");
  v5 = *(_DWORD *)(a3 + 4);
  v6 = 0;
  DWORD1(v22[0]) = 3 - (*(_BYTE *)(a3 + 778) < 3u);
  if ( (dword_140099AB4 & 1) != 0 )
    v6 = 64;
  LODWORD(v22[0]) = v6;
  if ( (v5 & 0x2000000) != 0 )
  {
    v6 |= 1u;
    LODWORD(v22[0]) = v6;
  }
  if ( (v5 & 0x10) != 0 )
  {
    v6 |= 2u;
    LODWORD(v22[0]) = v6;
  }
  if ( (v5 & 0x20000000) != 0 )
  {
    v6 |= 4u;
    LODWORD(v22[0]) = v6;
  }
  if ( (dword_1400998B8 & 0x4001) == 0 && (v5 & 0x4000000) == 0 )
  {
    LOBYTE(IsPortable) = 0;
    v7 = RtlCheckPortableOperatingSystem((PBOOLEAN)&IsPortable);
    if ( v7 < 0 )
    {
      if ( v7 == -1073741275 )
        goto LABEL_16;
    }
    else if ( !(_BYTE)IsPortable )
    {
      goto LABEL_16;
    }
  }
  v6 |= 8u;
  LODWORD(v22[0]) = v6;
LABEL_16:
  if ( (dword_1400998B8 & 2) != 0 )
  {
    v6 |= 0x20u;
    LODWORD(v22[0]) = v6;
  }
  if ( (*(_DWORD *)(a3 + 24) & 0x10) != 0 )
  {
    v6 |= 0x10u;
    LODWORD(v22[0]) = v6;
  }
  if ( (*(_DWORD *)(a2 + 200) & 0x20000) != 0 )
  {
    v8 = v6 | 0x80;
    v9 = *(_BYTE *)(a3 + 778) == 1;
    LODWORD(v22[0]) = v8;
    if ( v9 )
      LODWORD(v22[0]) = v8 | 0x100;
    v10 = *(_QWORD *)(a2 + 24);
    if ( *(_QWORD *)(a2 + 32) < v10 )
    {
      if ( v10 >= *(_QWORD *)(a2 + 464) )
        v10 = *(_QWORD *)(a2 + 464);
      if ( v10 > *(_QWORD *)(a2 + 40) )
      {
        if ( (*(_DWORD *)(a2 + 200) & 0x20000) != 0 )
        {
          v11 = *(_QWORD *)(a2 + 464);
          if ( v11 < v10 )
          {
LABEL_34:
            *(_QWORD *)(a2 + 464) = v10;
            goto LABEL_35;
          }
          if ( *(_QWORD *)(a2 + 40) > v10 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) && v10 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v12 = (v10 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v12 < v11 )
                *(_QWORD *)(a2 + 464) = v12;
              goto LABEL_35;
            }
            goto LABEL_34;
          }
        }
LABEL_35:
        *(_QWORD *)(a2 + 40) = v10;
      }
    }
  }
  *(_DWORD *)(a2 + 200) = *(_DWORD *)(a2 + 200);
  *(_QWORD *)(a2 + 32) = *(_QWORD *)(a2 + 24);
  if ( (*(_DWORD *)(a2 + 200) & 0x20000) != 0 )
  {
    v13 = *(_QWORD *)(a2 + 24);
    v14 = *(_QWORD *)(a2 + 464);
    if ( v14 < v13 )
      goto LABEL_43;
    if ( *(_QWORD *)(a2 + 40) <= v13 )
      goto LABEL_45;
    if ( !*(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) || v13 == 0x7FFFFFFFFFFFFFFFLL )
    {
LABEL_43:
      v15 = *(_QWORD *)(a2 + 24);
      goto LABEL_44;
    }
    if ( (__int64)((v13 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v14 )
    {
      v15 = (*(_QWORD *)(a2 + 24) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
LABEL_44:
      *(_QWORD *)(a2 + 464) = v15;
    }
  }
LABEL_45:
  v16 = DestinationString;
  *(_QWORD *)(a2 + 40) = *(_QWORD *)(a2 + 24);
  v17 = *(_QWORD *)(a2 + 24);
  v18 = *(_QWORD *)(a2 + 280);
  v21 = v16;
  *(_DWORD *)(a3 + 2432) = LfsOpenLogFile(v18, v17, *(_DWORD *)(a3 + 8000), (__int64)v22, a3);
  return SetFlagInterlocked((unsigned int *)(a3 + 4), 0x1000u);
}
