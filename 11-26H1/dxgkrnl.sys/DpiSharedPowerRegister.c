/*
 * XREFs of DpiSharedPowerRegister
 * Callers:
 *     DpiFdoDispatchInternalIoctl
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?RegisterSharedPowerComponent@DXGGLOBAL@@QEAAJPEAXQEAXP6AX0W4_DEVICE_POWER_STATE@@E0@ZP6AX00@ZP6AX0KIE0@ZP6AX00KEIU_GUID@@I@Z@Z
 */

__int64 __fastcall DpiSharedPowerRegister(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        int a6,
        _QWORD *a7)
{
  unsigned int v7; // edx
  unsigned int v8; // ebx
  void *v9; // rbp
  void (*v10)(void *, void *); // r12
  void (*v11)(void *, unsigned int, unsigned int, unsigned __int8, void *); // r13
  void (*v12)(void *, void *, unsigned int, unsigned __int8, unsigned int, struct _GUID *__struct_ptr, unsigned int); // r15
  void (*v13)(void *, enum _DEVICE_POWER_STATE, unsigned __int8, void *); // rbx
  struct DXGADAPTER *v14; // rdi
  KSPIN_LOCK *Global; // rax
  int v16; // eax
  __int64 v19; // [rsp+88h] [rbp+10h]

  if ( a4 < 0x20 || !a3 )
  {
    v8 = -1073741789;
    WdLogSingleEntry1(2LL, -1073741789LL);
    WdLogGlobalForLineNumber = 3691;
    return v8;
  }
  v7 = *(_DWORD *)a3;
  if ( (unsigned int)(*(_DWORD *)a3 - 4096) > 2 )
  {
    v8 = -1073741127;
    WdLogSingleEntry1(2LL, -1073741127LL);
    WdLogGlobalForLineNumber = 3812;
    return v8;
  }
  if ( v7 == 4096 )
  {
    if ( a4 != 32 )
    {
      v8 = -1073741789;
      WdLogSingleEntry1(2LL, -1073741789LL);
      WdLogGlobalForLineNumber = 3711;
      return v8;
    }
  }
  else if ( v7 == 4097 )
  {
    if ( a4 != 40 )
    {
      v8 = -1073741789;
      WdLogSingleEntry1(2LL, -1073741789LL);
      WdLogGlobalForLineNumber = 3724;
      return v8;
    }
  }
  else if ( v7 == 4098 && a4 != 48 )
  {
    v8 = -1073741789;
    WdLogSingleEntry1(2LL, -1073741789LL);
    WdLogGlobalForLineNumber = 3737;
    return v8;
  }
  v9 = *(void **)(a3 + 8);
  if ( v9 && (v10 = *(void (**)(void *, void *))(a3 + 24)) != 0LL )
  {
    if ( a6 == 32 && a5 )
    {
      v11 = 0LL;
      v19 = *(_QWORD *)(a1 + 64);
      if ( v7 >= 0x1001 )
      {
        v11 = *(void (**)(void *, unsigned int, unsigned int, unsigned __int8, void *))(a3 + 32);
      }
      v12 = 0LL;
      if ( v7 >= 0x1002 )
      {
        v12 = *(void (**)(void *, void *, unsigned int, unsigned __int8, unsigned int, struct _GUID *__struct_ptr, unsigned int))(a3 + 40);
      }
      v13 = *(void (**)(void *, enum _DEVICE_POWER_STATE, unsigned __int8, void *))(a3 + 16);
      v14 = *(struct DXGADAPTER **)(*(_QWORD *)(a1 + 64) + 4032LL);
      Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
      v16 = DXGGLOBAL::RegisterSharedPowerComponent(Global, v14, v9, v13, v10, v11, v12);
      v8 = v16;
      if ( v16 >= 0 )
      {
        *(_QWORD *)a5 = *(_QWORD *)(v19 + 4032);
        *(_DWORD *)(a5 + 8) = *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4292LL) != 0 ? 4 : 1;
        *(_QWORD *)(a5 + 16) = DxgSetSharedPowerComponentStateCB;
        *(_QWORD *)(a5 + 24) = DxgUnregisterSharedPowerDriverCB;
        *a7 = 32LL;
      }
      else
      {
        WdLogSingleEntry1(2LL, v16);
        WdLogGlobalForLineNumber = 3787;
      }
    }
    else
    {
      v8 = -1073741789;
      WdLogSingleEntry1(2LL, -1073741789LL);
      WdLogGlobalForLineNumber = 3764;
    }
  }
  else
  {
    v8 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 3754;
  }
  return v8;
}
