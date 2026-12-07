/*
 * XREFs of AccelpSiovDsaOperationHandler
 * Callers:
 *     AccelpSiovInternalOperationHandler
 * Callees:
 *     AccelBuildDescriptorNop
 *     AccelpSiovUpdateStatsOnWorkCompletion
 *     DsaValidateDescriptorFlags
 *     IaaBuildDescriptorCommon
 *     MmGetPhysicalAddress
 */

__int64 __fastcall AccelpSiovDsaOperationHandler(__int64 a1, unsigned int *a2)
{
  __int64 v2; // r10
  unsigned int v4; // r14d
  __int64 v5; // rbp
  __int64 v6; // rax
  int v7; // r9d
  __int64 v8; // rcx
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // r10
  int v12; // r11d
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // r10
  __int64 v16; // r11
  __int64 v17; // rbx
  __int64 v18; // rdi
  __int64 v19; // r10
  __int64 v20; // r11
  __int64 v21; // rdi
  __int64 v22; // rbx
  __int64 v23; // r10
  int v24; // r11d
  unsigned int v25; // eax
  _BYTE *v26; // r8

  v2 = *(_QWORD *)(a1 + 8);
  v4 = 33;
  v5 = *(_QWORD *)(v2 + 16);
  v6 = *(_QWORD *)(v5 + 224);
  v7 = *(_DWORD *)(v5 + 36) & 0x80000;
  if ( v7 )
  {
    LOWORD(v6) = v6 & 0xFF7F;
  }
  switch ( *(_DWORD *)a1 )
  {
    case 0:
      *a2 = 64;
      a2[1] = 32;
      a2[2] = 32;
      if ( a2 != (unsigned int *)-12LL )
      {
        a2[3] = 64;
      }
      goto LABEL_36;
    case 3:
      v26 = *(_BYTE **)(a1 + 40);
      if ( (*v26 & 0x3F) == 0 )
      {
        return 259;
      }
      if ( (*v26 & 0x3F) != 1 || *(_BYTE *)(*(_QWORD *)(a1 + 32) + 7LL) == 5 && v26[1] )
      {
        return (unsigned int)-1073741823;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(v5 + 16) + 152LL) & 1) != 0 )
      {
        AccelpSiovUpdateStatsOnWorkCompletion(v2, *(_QWORD *)(a1 + 32));
      }
      goto LABEL_36;
    case 0x100:
      if ( !v7 && (*(_BYTE *)(v5 + 248) & 1) != 0 )
      {
        v25 = *(_DWORD *)(a1 + 56);
        if ( v25 <= *(_DWORD *)(v5 + 256) )
        {
          *a2 = v25;
          if ( *(_DWORD *)(a1 + 56) == 1 )
          {
            *a2 = 2;
          }
          goto LABEL_36;
        }
      }
      return (unsigned int)-1073741637;
    case 0x101:
      v21 = *(_QWORD *)(a1 + 32);
      v4 = 4;
      v22 = *(unsigned __int8 *)(a1 + 72);
      IaaBuildDescriptorCommon(
        4,
        v21,
        *(_QWORD *)(a1 + 40),
        *(int *)(a1 + 24) < 0,
        *(_DWORD *)(a1 + 24) & 0xFFFFF,
        (unsigned __int8)v6 >> 7,
        (v6 & 0x400) != 0);
      *(_QWORD *)(v21 + 24) = v23;
      *(_DWORD *)(v21 + 32) = v24;
      *(_QWORD *)(v21 + 16) = 0x101010101010101LL * v22;
      goto LABEL_36;
    case 0x102:
      v17 = *(_QWORD *)(a1 + 32);
      v18 = *(_QWORD *)(a1 + 72);
      IaaBuildDescriptorCommon(
        3,
        v17,
        *(_QWORD *)(a1 + 40),
        *(int *)(a1 + 24) < 0,
        *(_DWORD *)(a1 + 24) & 0xFFFFF,
        (unsigned __int8)v6 >> 7,
        (v6 & 0x400) != 0);
      *(_QWORD *)(v17 + 16) = v19;
      v4 = 3;
      *(_QWORD *)(v17 + 24) = v20;
      *(_DWORD *)(v17 + 32) = v18;
      goto LABEL_36;
    case 0x103:
      v13 = *(_QWORD *)(a1 + 72);
      IaaBuildDescriptorCommon(
        5,
        *(_QWORD *)(a1 + 32),
        *(_QWORD *)(a1 + 40),
        *(int *)(a1 + 24) < 0,
        *(_DWORD *)(a1 + 24) & 0xFFFFF,
        (unsigned __int8)v6 >> 7,
        0);
      *(_QWORD *)(v14 + 16) = v15;
      v4 = 5;
      *(_QWORD *)(v14 + 24) = v16;
      *(_DWORD *)(v14 + 32) = v13;
      *(_BYTE *)(v14 + 40) = 1;
      goto LABEL_36;
    case 0x104:
      IaaBuildDescriptorCommon(
        0,
        *(_QWORD *)(a1 + 32),
        *(_QWORD *)(a1 + 40),
        *(int *)(a1 + 24) < 0,
        *(_DWORD *)(a1 + 24) & 0xFFFFF,
        0,
        0);
      v4 = 0;
      goto LABEL_36;
  }
  if ( *(_DWORD *)a1 != 261 || v7 )
  {
    return (unsigned int)-1073741637;
  }
  v8 = *(_QWORD *)(a1 + 56);
  if ( *(_DWORD *)(v8 + 32) < 2u )
  {
    return (unsigned int)-1073741823;
  }
  if ( *(_QWORD *)(a1 + 72) != 1LL
    || (*(_QWORD *)(a1 + 72) = 2LL, v9 = AccelBuildDescriptorNop((__int64 *)(*(_QWORD *)(v8 + 40) + 80LL)), v9 >= 0) )
  {
    IaaBuildDescriptorCommon(
      1,
      *(_QWORD *)(a1 + 32),
      *(_QWORD *)(a1 + 40),
      *(int *)(a1 + 24) < 0,
      *(_DWORD *)(a1 + 24) & 0xFFFFF,
      0,
      0);
    *(_QWORD *)(v10 + 16) = v11;
    v4 = 1;
    *(_DWORD *)(v10 + 32) = v12;
LABEL_36:
    v9 = DsaValidateDescriptorFlags(v4, *(_QWORD *)(a1 + 32), *(_QWORD *)(a1 + 48));
    if ( v9 >= 0 && ((v4 - 1) & 0xFFFFFFDF) != 0 && (*(_DWORD *)(v5 + 36) & 0x80000) != 0 )
    {
      *(PHYSICAL_ADDRESS *)(*(_QWORD *)(a1 + 32) + 8LL) = MmGetPhysicalAddress(*(PVOID *)(a1 + 40));
    }
  }
  return (unsigned int)v9;
}
