/*
 * XREFs of ??$_FindFirstApplication@VCImmersiveAppFinderByFrameProxy@@@CApplicationManager@@AEAAJAEBVCImmersiveAppFinderByFrameProxy@@PEAPEAUIImmersiveApplicationInternal@@PEA_K@Z
 * Callers:
 *     ?GetApplicationByFrameProxyInternal@CApplicationManager@@UEAAJPEAUIApplicationFrameProxy@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=10
__int64 CApplicationManager::_FindFirstApplication<CImmersiveAppFinderByFrameProxy>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        ...)
{
  unsigned __int64 i; // r14
  int (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rdi
  int v7; // r12d
  int (__fastcall *v8)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v9; // rbx
  int (__fastcall *v10)(__int64, __int64 *); // rsi
  __int64 v11; // rcx
  __int64 v12; // rcx
  unsigned __int64 v13; // rcx
  __int64 result; // rax
  __int64 (__fastcall ***v15)(_QWORD, GUID *, _QWORD *); // rcx
  __int64 v16; // [rsp+90h] [rbp+48h] BYREF
  _QWORD *v17; // [rsp+98h] [rbp+50h]
  unsigned __int64 v18; // [rsp+A0h] [rbp+58h]
  __int64 v19; // [rsp+A8h] [rbp+60h] BYREF
  va_list va; // [rsp+A8h] [rbp+60h]
  va_list va1; // [rsp+B0h] [rbp+68h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v19 = va_arg(va1, _QWORD);
  v17 = a2;
  if ( a3 )
  {
    *a3 = 0LL;
  }
  v18 = 0LL;
  for ( i = 0LL; i < *(_QWORD *)(a1 + 640); ++i )
  {
    v6 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(*(_QWORD *)(a1 + 632) + 8 * i);
    if ( v6 )
    {
      ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v6)[1])(v6);
    }
    v7 = -1;
    v16 = 0LL;
    v8 = **v6;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    if ( v8(v6, &GUID_c9301630_27da_428e_a432_0a5e49c0ffee, &v16) >= 0 )
    {
      v19 = 0LL;
      v9 = v16;
      v10 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 496LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va);
      if ( v10(v9, (__int64 *)va) >= 0 )
      {
        v7 = ((*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 232LL))(v19, *v17) != 0) - 1;
      }
      v11 = v19;
      if ( v19 )
      {
        v19 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
    v12 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v6)[2])(v6);
    if ( !v7 )
    {
      v13 = i;
      result = 0LL;
      goto LABEL_16;
    }
  }
  result = 2147647531LL;
  v13 = v18;
LABEL_16:
  if ( (int)result >= 0 )
  {
    if ( a3 )
    {
      v15 = *(__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))(*(_QWORD *)(a1 + 632) + 8 * v13);
      return (**v15)(v15, &GUID_c9301630_27da_428e_a432_0a5e49c0ffee, a3);
    }
  }
  return result;
}
