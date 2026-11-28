/*
 * XREFs of ?IsCurrentSession@CBrowserProgressAggregator@@QEAAJKPEAH@Z @ 0x180035480
 * Callers:
 *     ?ActivateSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x180035130 (-ActivateSession@CBrowserProgressAggregator@@UEAAJK@Z.c)
 *     ?EndSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x1800351D0 (-EndSession@CBrowserProgressAggregator@@UEAAJK@Z.c)
 *     ?CancelInform@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@@Z @ 0x1800352C0 (-CancelInform@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@@Z.c)
 *     ?CancelProgressUI@CBrowserProgressAggregatorConnector@@UEAAJXZ @ 0x180035430 (-CancelProgressUI@CBrowserProgressAggregatorConnector@@UEAAJXZ.c)
 *     ?Inform@CBrowserProgressAggregatorConnector@@UEAAJPEAUIInfoBarMessage@@@Z @ 0x18046CE40 (-Inform@CBrowserProgressAggregatorConnector@@UEAAJPEAUIInfoBarMessage@@@Z.c)
 *     ?UpdateProgress@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@KKK@Z @ 0x18046D040 (-UpdateProgress@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@KKK@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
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
    *a3 = v7 == a2;
  return (unsigned int)v8;
}
