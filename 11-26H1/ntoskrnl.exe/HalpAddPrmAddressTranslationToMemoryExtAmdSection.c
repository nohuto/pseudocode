/*
 * XREFs of HalpAddPrmAddressTranslationToMemoryExtAmdSection
 * Callers:
 *     HalpCreateMcaMemoryErrorRecord
 * Callees:
 *     __security_check_cookie
 *     WheaPrmTranslatePhysicalAddress
 */

__int64 __fastcall HalpAddPrmAddressTranslationToMemoryExtAmdSection(UINT64 a1, __int64 *a2)
{
  NTSTATUS v4; // r10d
  __int64 v5; // r8
  __int128 *v6; // rdx
  __int64 v7; // r9
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v13; // [rsp+20h] [rbp-38h] BYREF
  __int128 *v14; // [rsp+28h] [rbp-30h]
  __int128 v15; // [rsp+30h] [rbp-28h] BYREF
  int v16; // [rsp+40h] [rbp-18h]

  v13 = 0LL;
  v16 = 0;
  v14 = &v15;
  v15 = 0LL;
  v4 = WheaPrmTranslatePhysicalAddress(a1, &v13);
  if ( v4 >= 0 )
  {
    v5 = a2[1];
    v6 = v14;
    a2[2] = a1;
    a2[1] = v5 | 1;
    if ( *(_BYTE *)v6 == 0xFF )
    {
      v8 = 33LL;
      v7 = 1LL;
    }
    else
    {
      v7 = 17LL;
      a2[1] = v5 | 0x11;
      *((_BYTE *)a2 + 41) = *(_BYTE *)v6;
      v8 = 49LL;
    }
    if ( *((_BYTE *)v6 + 1) == 0xFF )
    {
      v8 = v7;
    }
    else
    {
      a2[1] = v5 | v8;
      *((_BYTE *)a2 + 42) = *((_BYTE *)v6 + 1);
    }
    v9 = v5 | v8;
    if ( *((_BYTE *)v6 + 2) != 0xFF )
    {
      v9 |= 0x40uLL;
      a2[1] = v9;
      *((_BYTE *)a2 + 43) = *((_BYTE *)v6 + 2);
    }
    if ( *(_DWORD *)((char *)v6 + 3) != -1 )
    {
      v9 |= 0x80uLL;
      a2[1] = v9;
      *((_DWORD *)a2 + 11) = *(_DWORD *)((char *)v6 + 3);
    }
    if ( *(_WORD *)((char *)v6 + 7) != 0xFFFF )
    {
      v9 |= 0x100uLL;
      a2[1] = v9;
      *((_WORD *)a2 + 24) = *(_WORD *)((char *)v6 + 7);
    }
    if ( *((_BYTE *)v6 + 9) != 0xFF )
    {
      v9 |= 0x200uLL;
      a2[1] = v9;
      *((_BYTE *)a2 + 50) = *((_BYTE *)v6 + 9);
    }
    if ( *((_BYTE *)v6 + 10) != 0xFF )
    {
      v9 |= 0x400uLL;
      a2[1] = v9;
      *((_BYTE *)a2 + 51) = *((_BYTE *)v6 + 10);
    }
    if ( *((_BYTE *)v6 + 11) != 0xFF )
    {
      v9 |= 8uLL;
      a2[1] = v9;
      *((_BYTE *)a2 + 40) = *((_BYTE *)v6 + 11);
    }
    if ( *(_QWORD *)((char *)v6 + 12) != 255LL )
    {
      a2[1] = v9 | 4;
      v10 = *a2;
      a2[4] = *(_QWORD *)((char *)v6 + 12);
LABEL_25:
      v11 = 1LL;
      goto LABEL_26;
    }
  }
  v10 = *a2;
  if ( v4 == STATUS_NOT_SUPPORTED )
  {
    v11 = 4LL;
  }
  else
  {
    v11 = 2LL;
    if ( v4 >= 0 )
    {
      goto LABEL_25;
    }
  }
LABEL_26:
  *a2 = v10 | v11;
  return (unsigned int)v4;
}
