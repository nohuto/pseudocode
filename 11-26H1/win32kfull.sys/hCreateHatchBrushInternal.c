/*
 * XREFs of ?hCreateHatchBrushInternal@@YAPEAUHBRUSH__@@KKH@Z
 * Callers:
 *     GreExtCreatePen
 *     NtGdiCreateHatchBrushInternal
 * Callees:
 *     <none>
 */

__int64 __fastcall hCreateHatchBrushInternal(unsigned int a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rbx
  Gre::Base *v4; // rcx
  struct Gre::Base::SESSION_GLOBALS *v6; // rax
  __int64 v7; // [rsp+20h] [rbp-58h]
  __int64 *v8; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v9[32]; // [rsp+40h] [rbp-38h] BYREF
  int v10; // [rsp+60h] [rbp-18h]

  v3 = 0LL;
  if ( a1 <= 0xB )
  {
    LODWORD(v7) = 0;
    BRUSHMEMOBJ::BRUSHMEMOBJ((__int64)&v8, a2, a1, a3, v7);
    if ( v8 )
    {
      v10 = 1;
      v3 = *v8;
      v6 = Gre::Base::Globals(v4);
      DEC_SHARE_REF_CNT((__int64)v6, (__int64)v8);
      if ( !v10 )
      {
        bDeleteBrush(*v8, 0LL, 0LL);
      }
      v8 = 0LL;
    }
    PopThreadGuardedObject((__int64)v9);
  }
  return v3;
}
