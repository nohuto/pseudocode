/*
 * XREFs of ?_InitializeStringWithSizeLimit@CAssociationLaunchExecuteCommand@@AEAAJPEAUIPropertyBag@@PEBG_KPEAVString@Internal@Windows@@@Z @ 0x180005404
 * Callers:
 *     ?Initialize@CAssociationLaunchExecuteCommand@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x1800054D0 (-Initialize@CAssociationLaunchExecuteCommand@@UEAAJPEBGPEAUIPropertyBag@@@Z.c)
 * Callees:
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18007C83C (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAssociationLaunchExecuteCommand::_InitializeStringWithSizeLimit(
        CAssociationLaunchExecuteCommand *this,
        struct IPropertyBag *a2,
        const WCHAR *a3,
        unsigned __int64 a4,
        struct Windows::Internal::String *a5)
{
  HRESULT StrAlloc; // ebx
  PWSTR v9; // rax
  PWSTR value[3]; // [rsp+20h] [rbp-18h] BYREF

  value[1] = (PWSTR)-2LL;
  value[0] = 0LL;
  CoTaskMemFree(0LL);
  StrAlloc = PSPropertyBag_ReadStrAlloc(a2, a3, value);
  if ( StrAlloc >= 0 )
  {
    if ( !value[0] )
      goto LABEL_12;
    if ( a4 > 0x7FFFFFFF )
      goto LABEL_12;
    v9 = value[0];
    StrAlloc = 0;
    if ( !a4 )
      goto LABEL_12;
    do
    {
      if ( !*v9 )
        break;
      ++v9;
      --a4;
    }
    while ( a4 );
    if ( !a4 )
LABEL_12:
      StrAlloc = -2147024809;
    if ( StrAlloc >= 0 )
    {
      if ( value[0] )
        StrAlloc = Windows::Internal::String::_InitializeHelper(a5, (const unsigned __int16 *)value[0]);
      else
        StrAlloc = -2147467261;
    }
  }
  CoTaskMemFree(value[0]);
  return (unsigned int)StrAlloc;
}
