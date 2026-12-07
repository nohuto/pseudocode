/*
 * XREFs of ?IsCurrentSession@CBrowserProgressAggregator@@QEAAJKPEAH@Z
 * Callers:
 *     ?ActivateSession@CBrowserProgressAggregator@@UEAAJK@Z
 *     ?CancelInform@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@@Z
 *     ?CancelProgressUI@CBrowserProgressAggregatorConnector@@UEAAJXZ
 *     ?EndSession@CBrowserProgressAggregator@@UEAAJK@Z
 *     ?Inform@CBrowserProgressAggregatorConnector@@UEAAJPEAUIInfoBarMessage@@@Z
 *     ?UpdateProgress@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@KKK@Z
 * Callees:
 *     DSA_GetItemPtr
 */

__int64 __fastcall CBrowserProgressAggregator::IsCurrentSession(CBrowserProgressAggregator *this, int a2, int *a3)
{
  struct _DSA *v6; // rcx
  int v7; // esi
  int v8; // edi

  *a3 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  v6 = (struct _DSA *)*((_QWORD *)this + 20);
  v7 = 0;
  v8 = -2147418113;
  if ( v6 && *(int *)v6 > 0 )
  {
    v8 = 0;
    v7 = *((_DWORD *)DSA_GetItemPtr(v6, 0) + 2);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  if ( v8 >= 0 )
  {
    *a3 = v7 == a2;
  }
  return (unsigned int)v8;
}
