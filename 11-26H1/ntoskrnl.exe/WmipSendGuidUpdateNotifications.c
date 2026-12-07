/*
 * XREFs of WmipSendGuidUpdateNotifications
 * Callers:
 *     WmipGenerateRegistrationNotification
 *     WmipUpdateDataSource
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     WmipProcessEvent
 */

void __fastcall WmipSendGuidUpdateNotifications(int a1, unsigned int a2, __int64 a3)
{
  int v5; // edi
  unsigned int v7; // ebp
  char *Pool2; // rax
  char *v9; // rbx
  const wchar_t *v10; // r8
  __int64 v11; // rdx
  _WORD *v12; // rax
  __int64 v13; // rcx
  _WORD *v14; // rcx
  unsigned int v15; // ecx
  __int64 v16; // rax
  char *v17; // r8
  __int64 v18; // rax

  v5 = 16 * a2;
  v7 = 16 * a2 + 110;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v7, 'pimW');
  v9 = Pool2;
  if ( Pool2 )
  {
    memset_0(Pool2, 0, v7);
    *(_QWORD *)(v9 + 4) = 0LL;
    v10 = L"REGUPDATEINFO";
    *(_QWORD *)(v9 + 12) = 0LL;
    v11 = 14LL;
    *((_DWORD *)v9 + 5) = 0;
    v12 = v9 + 66;
    *(_QWORD *)(v9 + 36) = 271124169LL;
    *((_DWORD *)v9 + 6) = -1265808991;
    v13 = 2147483646LL;
    *((_DWORD *)v9 + 7) = 298903415;
    *((_DWORD *)v9 + 8) = -1610609499;
    *(_DWORD *)v9 = v7;
    *((_DWORD *)v9 + 11) = 10;
    *((_DWORD *)v9 + 12) = 64;
    *((_DWORD *)v9 + 14) = 96;
    *((_DWORD *)v9 + 15) = v5 | 8;
    *((_WORD *)v9 + 32) = 28;
    do
    {
      if ( !v13 )
      {
        break;
      }
      if ( !*v10 )
      {
        break;
      }
      *v12++ = *v10++;
      --v13;
      --v11;
    }
    while ( v11 );
    v14 = v12 - 1;
    if ( v11 )
    {
      v14 = v12;
    }
    *v14 = 0;
    v15 = 0;
    v16 = *((unsigned int *)v9 + 14);
    *(_DWORD *)&v9[v16] = a1;
    v17 = &v9[v16 + 8];
    for ( *(_DWORD *)&v9[v16 + 4] = a2; v15 < a2; v17 += 16 )
    {
      v18 = v15++;
      *(_OWORD *)v17 = *(_OWORD *)*(_QWORD *)(a3 + 16 * v18);
    }
    WmipProcessEvent((unsigned int *)v9, 1, 0);
    ExFreePoolWithTag(v9, 0);
  }
}
