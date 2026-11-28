/*
 * XREFs of EQoSpPolicyParseIPPrefix @ 0x14025E6A8
 * Callers:
 *     EQoSpRegistryQueryRoutine @ 0x14025FD70 (EQoSpRegistryQueryRoutine.c)
 * Callees:
 *     EQoSV4PrefixLengthToMask @ 0x14017F554 (EQoSV4PrefixLengthToMask.c)
 *     EQoSV6DoMask @ 0x14017F5D0 (EQoSV6DoMask.c)
 *     WPP_SF_lS @ 0x140185C48 (WPP_SF_lS.c)
 *     WPP_SF_lSl @ 0x140185CDC (WPP_SF_lSl.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall EQoSpPolicyParseIPPrefix(__int64 a1, WCHAR *a2, __int64 a3, unsigned __int8 a4)
{
  int v4; // edi
  __int64 v6; // rsi
  ULONG v7; // r9d
  __int16 v8; // ax
  int v9; // eax
  int v10; // r9d
  __int64 v11; // rcx
  UNICODE_STRING *v13; // rbx
  PDEVICE_OBJECT v14; // rcx
  unsigned __int16 v15; // dx
  ULONG Value; // [rsp+30h] [rbp-38h] BYREF
  UNICODE_STRING String; // [rsp+38h] [rbp-30h] BYREF

  v4 = a4;
  *(_DWORD *)(&String.MaximumLength + 1) = 0;
  Value = 0;
  v6 = a4 != 0 ? 0x4C : 0;
  if ( !*(_WORD *)(v6 + a1 + 64) || (*(_DWORD *)((a4 != 0 ? 0x4C : 0) + a1 + 68) & 1) != 0 )
    return 0LL;
  if ( (a3 & 1) != 0 || (unsigned int)a3 < 4 )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v15 = 33;
    goto LABEL_30;
  }
  if ( a2[((unsigned __int64)(unsigned int)a3 >> 1) - 1] )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF_lS(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x22u, a3, *(_DWORD *)(a1 + 16), *(const wchar_t **)(a1 + 24));
    }
    return 3221225485LL;
  }
  String.MaximumLength = a3;
  String.Buffer = a2;
  String.Length = a3 - 2;
  if ( RtlUnicodeStringToInteger(&String, 0xAu, &Value) >= 0 )
  {
    v7 = Value;
    if ( Value )
    {
      v8 = *(_WORD *)(v6 + a1 + 64);
      if ( (v8 != 2 || Value <= 0x20) && (v8 != 23 || Value <= 0x80) )
      {
        if ( v8 == 2 )
        {
          v9 = EQoSV4PrefixLengthToMask(Value);
          *(_DWORD *)(((_BYTE)v4 != 0 ? 0x4C : 0) + a1 + 76) = v9;
          if ( v10 != 32 )
          {
            v11 = (_BYTE)v4 != 0 ? 0x4C : 0;
            *(_DWORD *)(v11 + a1 + 72) &= v9;
          }
        }
        else
        {
          String = 0LL;
          *(_DWORD *)(((_BYTE)v4 != 0 ? 0x4C : 0) + a1 + 88) = Value;
          if ( v7 != 128 )
          {
            v13 = (UNICODE_STRING *)(((_BYTE)v4 != 0 ? 148LL : 72LL) + a1);
            EQoSV6DoMask((__int64)v13, v7, &String);
            *v13 = String;
          }
        }
        return 0LL;
      }
    }
  }
  v14 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    v15 = 35;
LABEL_30:
    WPP_SF_lSl(*((_QWORD *)v14 + 3), v15, a3, *(_DWORD *)(a1 + 16), *(const wchar_t **)(a1 + 24), v4);
  }
  return 3221225485LL;
}
