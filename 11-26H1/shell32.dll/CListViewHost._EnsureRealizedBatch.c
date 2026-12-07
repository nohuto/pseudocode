/*
 * XREFs of ?_EnsureRealizedBatch@CListViewHost@@AEAAJPEAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z
 * Callers:
 *     ?_GetItemArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z
 * Callees:
 *     ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z
 *     ??1CAutoWaitCursor@@QEAA@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_GetPtr
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CListViewHost::_EnsureRealizedBatch(__int64 a1, HDPA *a2)
{
  int v4; // esi
  HDPA v5; // rax
  int v6; // ebp
  int v8; // edi
  int v9; // ebx
  PVOID Ptr; // r14
  HWND v11; // rcx
  HCURSOR v12[2]; // [rsp+20h] [rbp-58h] BYREF
  HWND phwnd; // [rsp+30h] [rbp-48h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-40h] BYREF

  v4 = 0;
  v5 = *a2;
  if ( *a2 )
  {
    v6 = *(_DWORD *)v5;
    if ( *(_DWORD *)v5 )
    {
      CAutoWaitCursor::CAutoWaitCursor((CAutoWaitCursor *)v12, *(struct IUnknown **)(a1 + 8));
      phwnd = 0LL;
      ppvOut = 0LL;
      IUnknown_QueryService(
        *(IUnknown **)(a1 + 8),
        (const GUID *const)&SID_STopLevelBrowser,
        &GUID_000214e2_0000_0000_c000_000000000046,
        &ppvOut);
      IUnknown_GetWindow((IUnknown *)ppvOut, &phwnd);
      v8 = 0;
      v9 = 0;
      while ( v9 < v6 )
      {
        Ptr = DPA_GetPtr(*a2, v9);
        if ( (*(unsigned int (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 56LL))(Ptr)
          && (v4 = (*(__int64 (__fastcall **)(PVOID, _QWORD, _QWORD))(*(_QWORD *)Ptr + 64LL))(Ptr, 0LL, 0LL), v4 >= 0) )
        {
          if ( v8 == 199 )
          {
            v8 = 0;
            v11 = phwnd;
            if ( !phwnd )
            {
              v11 = *(HWND *)(a1 + 872);
            }
            UpdateWindow(v11);
          }
          else
          {
            ++v8;
          }
          ++v9;
        }
        else
        {
          ++v9;
          if ( v4 < 0 )
          {
            break;
          }
        }
      }
      if ( ppvOut )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
      CAutoWaitCursor::~CAutoWaitCursor(v12);
    }
  }
  return (unsigned int)v4;
}
