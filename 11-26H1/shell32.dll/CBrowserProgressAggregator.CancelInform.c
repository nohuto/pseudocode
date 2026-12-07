/*
 * XREFs of ?CancelInform@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@@Z
 * Callers:
 *     ?Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ
 *     ?CancelInform@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@@Z
 * Callees:
 *     ?_EnsureInfoBarsPosted@CBrowserProgressAggregator@@AEAAXXZ
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z
 *     ?Create@?$CDSA_Base@U_GUID@@@@QEAAHH@Z
 *     __
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_DeletePtr
 *     DPA_GetPtr
 */

__int64 __fastcall CBrowserProgressAggregator::CancelInform(CBrowserProgressAggregator *this, struct _GUID *a2)
{
  int appended; // ebx
  int *v5; // rax
  int v6; // edi
  int v7; // edi
  PVOID Ptr; // r15
  int v10; // [rsp+20h] [rbp-48h] BYREF
  __int128 v11; // [rsp+28h] [rbp-40h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  if ( *((_QWORD *)this + 19) || CDSA_Base<_GUID>::Create((HDSA *)this + 19) )
  {
    appended = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem((HDSA *)this + 19, a2);
    if ( appended >= 0 )
    {
      v5 = (int *)*((_QWORD *)this + 18);
      if ( v5 )
      {
        v6 = *v5;
      }
      else
      {
        v6 = 0;
      }
      v7 = v6 - 1;
      while ( v7 >= 0 )
      {
        Ptr = DPA_GetPtr(*((HDPA *)this + 18), v7);
        v10 = 0;
        v11 = 0LL;
        appended = (*(__int64 (__fastcall **)(PVOID, __int128 *, int *))(*(_QWORD *)Ptr + 24LL))(Ptr, &v11, &v10);
        if ( appended >= 0 && _(&v11, a2) )
        {
          DPA_DeletePtr(*((HDPA *)this + 18), v7);
          (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
          --v7;
        }
        else
        {
          --v7;
          if ( appended < 0 )
          {
            goto LABEL_16;
          }
        }
      }
      CBrowserProgressAggregator::_EnsureInfoBarsPosted(this);
    }
  }
  else
  {
    appended = -2147467259;
  }
LABEL_16:
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  return (unsigned int)appended;
}
