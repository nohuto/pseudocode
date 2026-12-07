/*
 * XREFs of ?Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ
 * Callers:
 *     ?ActivateSession@CBrowserProgressAggregator@@UEAAJK@Z
 *     ?EndSession@CBrowserProgressAggregator@@UEAAJK@Z
 * Callees:
 *     ?CancelInform@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@@Z
 *     ?Inform@CBrowserProgressAggregator@@QEAAJPEAUIInfoBarMessage@@@Z
 *     ?Release@CBrowserProgressAggregator@@UEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_DeletePtr
 *     DPA_Destroy
 *     DPA_DestroyCallback
 *     DPA_GetPtr
 *     DSA_DeleteItem
 *     DSA_Destroy
 *     memcpy_0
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
  {
    v6 = *(_DWORD *)v4;
  }
  else
  {
    v6 = 0;
  }
  v7 = v6 - 1;
  do
  {
    if ( v7 < 0 )
    {
      break;
    }
    Ptr = (struct IInfoBarMessage *)DPA_GetPtr(v4, v7);
    v5 = CBrowserProgressAggregator::Inform((CBrowserProgressAggregator *)v2, Ptr);
    DPA_DeletePtr(v4, v7);
    (*(void (__fastcall **)(struct IInfoBarMessage *))(*(_QWORD *)Ptr + 16LL))(Ptr);
    --v7;
  }
  while ( v5 >= 0 );
  if ( v3 )
  {
    v9 = *v3;
  }
  else
  {
    v9 = 0;
  }
  if ( v5 >= 0 )
  {
    v10 = v9 - 1;
    do
    {
      if ( v10 < 0 )
      {
        break;
      }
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
  {
    DSA_Destroy((HDSA)v3);
  }
  if ( v4 )
  {
    DPA_DestroyCallback(v4, DPA_ReleaseCB<IChildId>, 0LL);
  }
  return (unsigned int)v5;
}
