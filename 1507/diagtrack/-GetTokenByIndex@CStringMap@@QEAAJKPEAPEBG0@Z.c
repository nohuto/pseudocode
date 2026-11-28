/*
 * XREFs of ?GetTokenByIndex@CStringMap@@QEAAJKPEAPEBG0@Z @ 0x1800D106C
 * Callers:
 *     ?GetArgumentByIndex@CTpGenericCommand@@UEAAJHPEAPEBG0@Z @ 0x1800CB810 (-GetArgumentByIndex@CTpGenericCommand@@UEAAJHPEAPEBG0@Z.c)
 *     ?Write@CTpArgumentSet@@QEAAJPEAUIXmlWriter@@@Z @ 0x1800CBB1C (-Write@CTpArgumentSet@@QEAAJPEAUIXmlWriter@@@Z.c)
 *     ?GetAllArgumentsAsString@CTpNamespaceTree@@UEAAJPEAVCString@@@Z @ 0x1800CC210 (-GetAllArgumentsAsString@CTpNamespaceTree@@UEAAJPEAVCString@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1800C572C (WPP_SF_.c)
 *     WPP_SF_dD @ 0x1800D0DC4 (WPP_SF_dD_ea_1800D0DC4.c)
 */

__int64 __fastcall CStringMap::GetTokenByIndex(
        CStringMap *this,
        __int64 a2,
        const unsigned __int16 **a3,
        const unsigned __int16 **a4)
{
  __int64 v4; // rax
  unsigned int v5; // ebx
  __int64 v6; // r11
  unsigned int v7; // r10d

  v4 = *(_QWORD *)this;
  v5 = 0;
  v6 = 0LL;
  v7 = 0;
  if ( *((_QWORD *)this + 3) && *((_DWORD *)this + 10) <= (unsigned int)a2 )
  {
    v4 = *((_QWORD *)this + 3);
    v6 = *((_QWORD *)this + 4);
    v7 = *((_DWORD *)this + 10);
  }
  while ( v7 < (unsigned int)a2 )
  {
    if ( !v4 )
      goto LABEL_18;
    v6 = v4;
    ++v7;
    v4 = *(_QWORD *)(v4 + 32);
  }
  if ( v4 )
  {
    *((_QWORD *)this + 3) = v4;
    *((_QWORD *)this + 4) = v6;
    *((_DWORD *)this + 10) = v7;
    if ( *(_QWORD *)v4 && *(_QWORD *)(v4 + 16) )
    {
      if ( a3 )
        *a3 = *(const unsigned __int16 **)v4;
      if ( a4 )
        *a4 = *(const unsigned __int16 **)(v4 + 16);
    }
    else
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEu, (__int64)&WPP_0b8d46c093f0a3fb749f574a30ae6289_Traceguids);
      return (unsigned int)-2147023728;
    }
    return v5;
  }
LABEL_18:
  v5 = -2147352565;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    WPP_SF_dD(*((_QWORD *)WPP_GLOBAL_Control + 2), a2, (__int64)a3, a2);
  return v5;
}
