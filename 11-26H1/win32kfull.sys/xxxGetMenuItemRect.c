/*
 * XREFs of xxxGetMenuItemRect
 * Callers:
 *     NtUserGetMenuItemRect
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?GetMenuPwnd@@YAPEAUtagWND@@PEAU1@AEBV?$SmartObjStackRef@UtagMENU@@@@@Z
 *     xxxMNRecomputeBarIfNeeded
 */

__int64 __fastcall xxxGetMenuItemRect(__int64 a1, __int64 **a2, unsigned int a3, __int64 a4)
{
  __int64 v4; // r14
  __int64 MenuPwnd; // rax
  __int64 v8; // rbx
  int v9; // ebp
  __int64 v10; // rdx
  int v11; // r15d
  int v12; // ebx
  __int64 result; // rax
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rdx
  int v18; // r9d
  int v19; // r10d
  _DWORD *v20; // rcx
  int v21; // ebx
  int v22; // edx
  int v23; // edx
  ULONG_PTR BugCheckParameter3[5]; // [rsp+20h] [rbp-28h] BYREF

  v4 = a3;
  *(_OWORD *)a4 = 0LL;
  if ( a3 >= *(_DWORD *)(*(_QWORD *)(**a2 + 40) + 44LL) )
  {
    return 0LL;
  }
  MenuPwnd = GetMenuPwnd(a1, (__int64)a2);
  v8 = MenuPwnd;
  if ( !MenuPwnd )
  {
    return 0LL;
  }
  v9 = *(_BYTE *)(*(_QWORD *)(MenuPwnd + 40) + 26LL) & 0x40;
  if ( (*(_DWORD *)(*(_QWORD *)(**a2 + 40) + 40LL) & 1) != 0 )
  {
    v10 = *(_QWORD *)(MenuPwnd + 40);
    v11 = *(_DWORD *)(v10 + 108);
    v12 = *(_DWORD *)((v9 != 0 ? 8 : 0) + v10 + 104);
  }
  else
  {
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, MenuPwnd);
    xxxMNRecomputeBarIfNeeded(v8, a2, v14, v15);
    v16 = *(_QWORD *)(v8 + 40);
    v11 = *(_DWORD *)(v16 + 92);
    v12 = *(_DWORD *)((v9 != 0 ? 8 : 0) + v16 + 88);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v16);
  }
  if ( (unsigned int)v4 >= *(_DWORD *)(*(_QWORD *)(**a2 + 40) + 44LL) )
  {
    return 0LL;
  }
  v17 = *(_QWORD *)(**a2 + 88);
  v18 = *(_DWORD *)(*(_QWORD *)(v17 + 96 * v4) + 72LL);
  *(_DWORD *)(a4 + 8) = v18;
  v19 = *(_DWORD *)(*(_QWORD *)(v17 + 96 * v4) + 76LL);
  *(_DWORD *)(a4 + 12) = v19;
  v20 = *(_DWORD **)(v17 + 96 * v4);
  if ( v9 )
  {
    v21 = v12 - (v20[16] + v20[18]);
  }
  else
  {
    v21 = v20[16] + v12;
  }
  v22 = v20[17];
  result = 1LL;
  *(_DWORD *)a4 += v21;
  v23 = v11 + v22;
  *(_DWORD *)(a4 + 8) = v18 + v21;
  *(_DWORD *)(a4 + 4) += v23;
  *(_DWORD *)(a4 + 12) = v23 + v19;
  return result;
}
