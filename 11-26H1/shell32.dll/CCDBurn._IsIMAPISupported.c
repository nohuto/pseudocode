/*
 * XREFs of ?_IsIMAPISupported@CCDBurn@@CAHXZ
 * Callers:
 *     ?CDBurn_OnDeviceAdded@@YAJH@Z
 *     ?Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 CCDBurn::_IsIMAPISupported(void)
{
  unsigned int v0; // ebx
  __int16 v2; // [rsp+30h] [rbp-28h] BYREF
  LPVOID v3; // [rsp+38h] [rbp-20h] BYREF

  v0 = 0;
  v3 = 0LL;
  if ( CoCreateInstance(&CLSID_MsftDiscMaster2, 0LL, 0x4017u, &GUID_27354130_7f64_5b0f_8f00_5d77afbe261e, &v3) >= 0 )
  {
    v2 = 0;
    if ( (*(int (__fastcall **)(LPVOID, __int16 *))(*(_QWORD *)v3 + 80LL))(v3, &v2) >= 0 )
    {
      LOBYTE(v0) = v2 != 0;
    }
  }
  if ( v3 )
  {
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v0;
}
