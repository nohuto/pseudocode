/*
 * XREFs of ?Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ @ 0x1801A6EB0
 * Callers:
 *     ?ActivateSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x180035130 (-ActivateSession@CBrowserProgressAggregator@@UEAAJK@Z.c)
 *     ?EndSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x1800351D0 (-EndSession@CBrowserProgressAggregator@@UEAAJK@Z.c)
 * Callees:
 *     DSA_DeleteItem @ 0x180072524 (DSA_DeleteItem.c)
 *     DPA_DestroyCallback @ 0x180077D20 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180077DBC (DPA_Destroy.c)
 *     DSA_Destroy @ 0x180077E94 (DSA_Destroy.c)
 *     ?Release@CBrowserProgressAggregator@@UEAAKXZ @ 0x180078BB0 (-Release@CBrowserProgressAggregator@@UEAAKXZ.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     DPA_DeletePtr @ 0x18012D538 (DPA_DeletePtr.c)
 *     ?CancelInform@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@@Z @ 0x1801A705C (-CancelInform@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     ?Inform@CBrowserProgressAggregator@@QEAAJPEAUIInfoBarMessage@@@Z @ 0x18046CDAC (-Inform@CBrowserProgressAggregator@@QEAAJPEAUIInfoBarMessage@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBrowserProgressAggregatorConnector::Activate(CBrowserProgressAggregatorConnector *this)
{
  volatile signed __int32 *v2; // r15
  int *v3; // rbx
  struct _DPA *v4; // rdi
  int v5; // ebp
  int v6; // eax
  int v7; // r14d
  struct IInfoBarMessage *Ptr; // rsi
  int v9; // esi
  int v10; // esi
  struct _GUID v12; // [rsp+28h] [rbp-50h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  *((_DWORD *)this + 18) = 1;
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 10);
  _InterlockedIncrement(v2 + 4);
  v3 = (int *)*((_QWORD *)this + 12);
  *((_QWORD *)this + 12) = 0LL;
  v4 = (struct _DPA *)*((_QWORD *)this + 11);
  *((_QWORD *)this + 11) = 0LL;
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  v5 = 0;
  if ( v4 )
    v6 = *(_DWORD *)v4;
  else
    v6 = 0;
  v7 = v6 - 1;
  do
  {
    if ( v7 < 0 )
      break;
    Ptr = (struct IInfoBarMessage *)DPA_GetPtr(v4, v7);
    v5 = CBrowserProgressAggregator::Inform((CBrowserProgressAggregator *)v2, Ptr);
    DPA_DeletePtr(v4, v7);
    (*(void (__fastcall **)(struct IInfoBarMessage *))(*(_QWORD *)Ptr + 16LL))(Ptr);
    --v7;
  }
  while ( v5 >= 0 );
  if ( v3 )
    v9 = *v3;
  else
    v9 = 0;
  if ( v5 >= 0 )
  {
    v10 = v9 - 1;
    do
    {
      if ( v10 < 0 )
        break;
      v12 = 0LL;
      if ( v3 && v10 < *v3 )
      {
        memcpy_0(&v12, (const void *)(*((_QWORD *)v3 + 1) + (unsigned int)(v10 * v3[5])), (unsigned int)v3[5]);
        v5 = CBrowserProgressAggregator::CancelInform((CBrowserProgressAggregator *)v2, &v12);
      }
      else
      {
        v5 = -2147467259;
      }
      DSA_DeleteItem((HDSA)v3, v10--);
    }
    while ( v5 >= 0 );
  }
  CBrowserProgressAggregator::Release((CBrowserProgressAggregator *)v2);
  if ( v3 )
    DSA_Destroy((HDSA)v3);
  if ( v4 )
    DPA_DestroyCallback(v4, DPA_ReleaseCB<IChildId>, 0LL);
  return (unsigned int)v5;
}
