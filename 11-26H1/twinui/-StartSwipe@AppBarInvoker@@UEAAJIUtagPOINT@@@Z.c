/*
 * XREFs of ?StartSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z @ 0x1801D0940
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z @ 0x1800B0598 (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z.c)
 *     ?DismissAllLightDismiss@AppBarInvoker@@AEAAXXZ @ 0x1801D0234 (-DismissAllLightDismiss@AppBarInvoker@@AEAAXXZ.c)
 *     ?FireEvent@AppBarInvoker@@AEAAJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z @ 0x1801D0318 (-FireEvent@AppBarInvoker@@AEAAJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall AppBarInvoker::StartSwipe(AppBarInvoker *this, __int64 a2, struct tagPOINT a3)
{
  char *v5; // r15
  HRESULT v7; // eax
  int v8; // ebx
  void *v9; // rbx
  __int64 (__fastcall *v10)(void *, struct tagPOINT, __int64, __int64 *); // rsi
  int v11; // eax
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // eax
  int v16; // eax
  unsigned int v17; // ebx
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, _QWORD, GUID *, __int64 *); // rsi
  int v20; // eax
  __int64 v21; // rdx
  unsigned int IsWindowServiceSupported; // ebx
  __int64 v23; // r9
  int v24; // eax
  int v25; // edi
  __int64 v26; // [rsp+30h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-18h] BYREF
  __int64 v28; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  int v30; // [rsp+80h] [rbp+30h] BYREF
  __int64 v31; // [rsp+98h] [rbp+48h] BYREF

  v5 = (char *)this - 24;
  if ( !*((_QWORD *)this + 8) )
    return 2LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  v7 = IUnknown_QueryService(
         *((IUnknown **)this - 1),
         (const GUID *const)&SID_EdgeUi,
         &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
         &ppvOut);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v31 = 0LL;
    v9 = ppvOut;
    v10 = *(__int64 (__fastcall **)(void *, struct tagPOINT, __int64, __int64 *))(*(_QWORD *)ppvOut + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v31);
    v11 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))v10)(v9, a3, 1LL, &v31);
    v8 = 0;
    if ( v11 != -2147023728 )
      v8 = v11;
    if ( v8 < 0 )
    {
      v12 = (unsigned int)v8;
      v13 = 206LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (int)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
        (const char *)v12);
LABEL_31:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v31);
      goto LABEL_32;
    }
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 56LL))(*((_QWORD *)this + 8)) )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 8) + 32LL))(*((_QWORD *)this + 8), 0LL);
      v30 = 0;
      v14 = *((_QWORD *)this + 7);
      if ( v14 )
      {
        if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v14 + 104LL))(v14, v31, &v30) >= 0 && v30 )
        {
          v15 = AppBarInvoker::FireEvent((__int64)v5, 0, 0);
          v8 = v15;
          if ( v15 >= 0 )
          {
            v16 = AppBarInvoker::FireEvent((__int64)v5, 1, 0);
            v8 = v16;
            if ( v16 >= 0 )
            {
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v31);
              v8 = 2;
              goto LABEL_32;
            }
            v12 = (unsigned int)v16;
            v13 = 220LL;
          }
          else
          {
            v12 = (unsigned int)v15;
            v13 = 219LL;
          }
          goto LABEL_9;
        }
      }
    }
    LOBYTE(v17) = 1;
    if ( v31
      && ((*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v31 + 328LL))(v31, 5LL)
       || (*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v31 + 328LL))(v31, 0LL)) )
    {
      v26 = 0LL;
      v18 = v31;
      v19 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v31 + 24LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
      v20 = v19(v18, 0LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v26);
      v8 = v20;
      if ( v20 < 0 )
      {
        v21 = 235LL;
LABEL_24:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v21,
          (int)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
          (const char *)(unsigned int)v20);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
        goto LABEL_31;
      }
      v28 = 0LL;
      v20 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v26 + 32LL))(v26, &v28);
      v8 = v20;
      if ( v20 < 0 )
      {
        v21 = 238LL;
        goto LABEL_24;
      }
      IsWindowServiceSupported = CoreIsWindowServiceSupported(v28, &SID_EdgeGesture);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
      v17 = IsWindowServiceSupported >> 31;
      if ( !(_BYTE)v17 )
      {
        AppBarInvoker::DismissAllLightDismiss((IUnknown **)v5);
        *((struct tagPOINT *)this + 5) = a3;
        *((_BYTE *)this + 48) = 0;
        Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=((__int64 *)v5 + 10, v31);
        LOBYTE(v23) = 1;
        v24 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64))(**((_QWORD **)this + 8) + 24LL))(
                *((_QWORD *)this + 8),
                *((_QWORD *)this - 1),
                v31,
                v23);
        v25 = v24;
        if ( v24 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xFF,
            (int)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
            (const char *)(unsigned int)v24);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v31);
          v8 = v25;
          goto LABEL_32;
        }
      }
    }
    v8 = 2 * (unsigned __int8)v17;
    goto LABEL_31;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xC5,
    (int)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
    (const char *)(unsigned int)v7);
LABEL_32:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v8;
}
