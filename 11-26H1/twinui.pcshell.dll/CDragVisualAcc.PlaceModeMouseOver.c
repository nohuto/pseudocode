/*
 * XREFs of ?PlaceModeMouseOver@CDragVisualAcc@@UEAAXUtagPOINT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z
 *     ?GenerateDropEffectPlaceMode@@YAJPEBGW4PlaceModeEvent@@PEAPEAG@Z
 *     ?SetDropEffect@CDragVisualAcc@@UEAAXPEBG@Z
 */

void __fastcall CDragVisualAcc::PlaceModeMouseOver(CDragVisualAcc *this, struct tagPOINT a2)
{
  BOOL v3; // edi
  const WCHAR *v4; // rcx
  bool v5; // zf
  unsigned __int16 *v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+30h] [rbp-18h]
  struct tagPOINT v9; // [rsp+58h] [rbp+10h] BYREF

  v9 = a2;
  if ( *((_DWORD *)this + 4) == 1 || *((_DWORD *)this + 4) == 2 )
  {
    v3 = Geometry::CRect::Contains((CDragVisualAcc *)((char *)this + 40), &v9);
    if ( *((_DWORD *)this + 4) == 1 )
    {
      v6 = 0LL;
      v7 = 0LL;
      v8 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v6);
      v4 = &pvData;
      v5 = *((_QWORD *)this + 10) == 0LL;
      v7 = -1LL;
      if ( !v5 )
      {
        v4 = (const WCHAR *)*((_QWORD *)this + 10);
      }
      v8 = -1LL;
      if ( (int)GenerateDropEffectPlaceMode((__int64)v4, v3 + 1, &v6) >= 0 )
      {
        CDragVisualAcc::SetDropEffect(this, v6);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v6);
    }
  }
}
