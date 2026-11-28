/*
 * XREFs of ?_SetResources@CTransferConfirmation@@AEAAJHHHW4SHSTOCKICONID@@@Z @ 0x180387270
 * Callers:
 *     ?_GetDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x180385830 (-_GetDialogSettings@CTransferConfirmation@@AEAAJXZ.c)
 *     ?_GetElevatedDialogSettings@CTransferConfirmation@@AEAAJPEBUtagDLGINFO@@@Z @ 0x1803860C0 (-_GetElevatedDialogSettings@CTransferConfirmation@@AEAAJPEBUtagDLGINFO@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180062A0C (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801A7E70 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 */

__int64 __fastcall CTransferConfirmation::_SetResources(
        CTransferConfirmation *this,
        int a2,
        __int64 a3,
        unsigned int a4,
        enum SHSTOCKICONID a5)
{
  enum SHSTOCKICONID v5; // eax
  unsigned int v6; // edi
  const unsigned __int16 *v9; // [rsp+40h] [rbp+8h] BYREF

  v5 = a5;
  v6 = 0;
  *((_DWORD *)this + 56) = a2;
  *((_DWORD *)this + 57) = a3;
  *((_DWORD *)this + 59) = v5;
  if ( a4 )
  {
    *((_DWORD *)this + 58) = a4;
    LOWORD(a5) = 0;
    v9 = 0LL;
    v6 = -2147467259;
    if ( Windows::Internal::ResourceString::FindAndSize(hinst, a4, a3, &v9, (unsigned __int16 *)&a5) )
      return (unsigned int)Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
                             (__int64)this + 248,
                             v9,
                             (unsigned __int16)a5);
  }
  return v6;
}
