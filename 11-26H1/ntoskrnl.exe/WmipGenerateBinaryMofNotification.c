/*
 * XREFs of WmipGenerateBinaryMofNotification
 * Callers:
 *     WmipAddDataSource
 *     WmipDSCleanup
 *     WmipUpdateDataSource
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     RtlStringCbCopyW
 *     RtlStringCbPrintfExW
 *     WmipProcessEvent
 */

void __fastcall WmipGenerateBinaryMofNotification(__int64 a1, _OWORD *a2)
{
  unsigned int v4; // esi
  int v5; // eax
  __int64 v6; // rax
  int v7; // r15d
  SIZE_T v8; // r14
  size_t v9; // rbp
  __int64 v10; // rax
  char *Pool2; // rax
  char *v12; // rbx
  int v13; // eax
  _DWORD *v14; // rcx
  __int64 v15; // [rsp+38h] [rbp-50h]

  if ( *(_DWORD *)(a1 + 72) )
  {
    v4 = 0;
    do
    {
      v5 = *(_DWORD *)(a1 + 16);
      if ( (v5 & 2) != 0 )
      {
        v6 = -1LL;
        do
        {
          ++v6;
        }
        while ( *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 8LL * v4) + 2 * v6) );
        v7 = v6 + 2;
        v8 = 2 * v6 + 78;
        v9 = 2 * v6 + 2;
      }
      else
      {
        if ( (v5 & 1) == 0 )
        {
          return;
        }
        v10 = -1LL;
        do
        {
          ++v10;
        }
        while ( *(_WORD *)(*(_QWORD *)(a1 + 88) + 2 * v10 + 4) );
        v7 = v10 + 7;
        v8 = 2 * v10 + 88;
        v9 = 2 * v10 + 12;
      }
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v8, 'pimW');
      v12 = Pool2;
      if ( Pool2 )
      {
        memset_0(Pool2, 0, v8);
        *(_DWORD *)v12 = v8;
        *((_DWORD *)v12 + 1) = 3;
        *((_QWORD *)v12 + 1) = 1LL;
        *((_DWORD *)v12 + 11) = 10;
        *(_OWORD *)(v12 + 24) = *a2;
        *((_QWORD *)v12 + 2) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        *((_DWORD *)v12 + 15) = 2 * v7 + 2;
        *((_DWORD *)v12 + 12) = 64;
        *((_DWORD *)v12 + 14) = 72;
        *((_WORD *)v12 + 32) = 0;
        *((_WORD *)v12 + 36) = 0;
        v13 = *(_DWORD *)(a1 + 16);
        if ( (v13 & 2) != 0 )
        {
          *((_WORD *)v12 + 37) = v9;
          RtlStringCbCopyW((NTSTRSAFE_PWSTR)v12 + 38, v9, *(NTSTRSAFE_PCWSTR *)(*(_QWORD *)(a1 + 88) + 8LL * v4));
        }
        else if ( (v13 & 1) != 0 )
        {
          v14 = *(_DWORD **)(a1 + 88);
          LODWORD(v15) = v4 + *v14;
          RtlStringCbPrintfExW((NTSTRSAFE_PWSTR)v12 + 38, v9, 0LL, 0LL, 0x200u, L"%ws%d", v14 + 1, v15);
          *((_WORD *)v12 + 37) = v9;
        }
        WmipProcessEvent((unsigned int *)v12, 1, 0);
        ExFreePoolWithTag(v12, 0);
      }
      ++v4;
    }
    while ( v4 < *(_DWORD *)(a1 + 72) );
  }
}
