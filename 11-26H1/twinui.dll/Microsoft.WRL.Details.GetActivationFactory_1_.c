/*
 * XREFs of ??$GetActivationFactory@$00@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGPEAUHSTRING__@@PEAPEAUIActivationFactory@@@Z
 * Callers:
 *     DllGetActivationFactory
 * Callees:
 *     ?GetCacheEntry@Details@WRL@Microsoft@@YAJPEAVModuleBase@123@PEAIAEBU_GUID@@PEBUCreatorMap@123@PEAPEAUIUnknown@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::GetActivationFactory<1>(
        Microsoft::WRL::Details *this,
        __int64 a2,
        HSTRING a3,
        _QWORD *a4)
{
  unsigned int v7; // ebx
  PCWSTR StringRawBuffer; // r15
  const struct _GUID **v10; // rbx
  unsigned __int64 v11; // rbp
  __int64 v12; // rax
  unsigned __int16 *v13; // rcx
  __int64 v14; // rax
  int v15; // r8d
  int v16; // edx
  BOOL hasEmbedNull; // [rsp+30h] [rbp-68h] BYREF
  int v18; // [rsp+34h] [rbp-64h] BYREF
  _OWORD v19[2]; // [rsp+38h] [rbp-60h] BYREF
  int v20; // [rsp+58h] [rbp-40h]
  wchar_t v21; // [rsp+5Ch] [rbp-3Ch]

  *a4 = 0LL;
  hasEmbedNull = 0;
  if ( WindowsIsStringEmpty(a3) || WindowsStringHasEmbeddedNull(a3, &hasEmbedNull) < 0 || hasEmbedNull )
  {
    v19[0] = *(_OWORD *)L"activatibleClassId";
    v19[1] = *(_OWORD *)L"bleClassId";
    v20 = *(_DWORD *)L"Id";
    v21 = aActivatiblecla[18];
    v7 = -2147024809;
    RoOriginateErrorW(2147942487LL, 18LL, (__int64)v19);
  }
  else
  {
    StringRawBuffer = WindowsGetStringRawBuffer(a3, 0LL);
    v10 = (const struct _GUID **)((*(__int64 (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)this + 40LL))(this)
                                + 8);
    v11 = (*(__int64 (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)this + 48LL))(this);
    while ( (unsigned __int64)v10 < v11 )
    {
      if ( *v10 )
      {
        v12 = (*(__int64 (**)(void))(*v10)->Data4)();
        v13 = (unsigned __int16 *)StringRawBuffer;
        v14 = v12 - (_QWORD)StringRawBuffer;
        do
        {
          v15 = *(unsigned __int16 *)((char *)v13 + v14);
          v16 = *v13 - v15;
          if ( v16 )
          {
            break;
          }
          ++v13;
        }
        while ( v15 );
        if ( !v16 )
        {
          v18 = 1;
          return Microsoft::WRL::Details::GetCacheEntry(
                   this,
                   (struct Microsoft::WRL::Details::ModuleBase *)&v18,
                   &GUID_00000035_0000_0000_c000_000000000046.Data1,
                   *v10,
                   a4);
        }
      }
      ++v10;
    }
    v7 = -2147221231;
    RoOriginateError(2147746065LL, (__int64)a3);
  }
  return v7;
}
