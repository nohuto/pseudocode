/*
 * XREFs of EQoSpPolicyParsePort @ 0x14025E8F4
 * Callers:
 *     EQoSpRegistryQueryRoutine @ 0x14025FD70 (EQoSpRegistryQueryRoutine.c)
 * Callees:
 *     WPP_SF_lS @ 0x140185C48 (WPP_SF_lS.c)
 *     EQoSpPolicyConvertAndValidatePortNumber @ 0x14025DD7C (EQoSpPolicyConvertAndValidatePortNumber.c)
 */

__int64 __fastcall EQoSpPolicyParsePort(__int64 a1, WCHAR *a2, __int64 a3, char a4)
{
  int v4; // edi
  unsigned __int16 v6; // cx
  unsigned __int16 v9; // r10
  PDEVICE_OBJECT v10; // rcx
  unsigned __int16 v11; // dx
  __int64 v12; // rcx
  WCHAR *v13; // rsi
  unsigned int i; // edx
  WCHAR v15; // ax
  int v16; // ebp
  _WORD v18[44]; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int16 v19; // [rsp+A0h] [rbp+18h] BYREF

  v4 = a3;
  v18[0] = 0;
  v6 = 0;
  v19 = 0;
  v9 = 0;
  if ( (unsigned int)a3 > 0x18 || (a3 & 1) != 0 || (unsigned int)a3 < 4 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v11 = 36;
    goto LABEL_64;
  }
  if ( a2[((unsigned __int64)(unsigned int)a3 >> 1) - 1] )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v11 = 37;
LABEL_64:
    WPP_SF_lS(*((_QWORD *)v10 + 3), v11, a3, *(_DWORD *)(a1 + 16), *(const wchar_t **)(a1 + 24));
    return 3221225485LL;
  }
  if ( *a2 == 42 )
  {
    if ( (_DWORD)a3 != 4 )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        return 3221225485LL;
      }
      v11 = 38;
      goto LABEL_64;
    }
    goto LABEL_41;
  }
  v12 = -1LL;
  do
    ++v12;
  while ( a2[v12] );
  v13 = 0LL;
  if ( (unsigned int)(v12 - 1) > 0xA )
    goto LABEL_29;
  LOBYTE(a3) = 0;
  for ( i = 0; i < (unsigned int)v12; ++i )
  {
    v15 = a2[i];
    if ( v15 == 58 )
    {
      if ( (_BYTE)a3 || !i || i == (_DWORD)v12 - 1 )
        goto LABEL_29;
      LOBYTE(a3) = 1;
      v13 = &a2[i];
    }
    else if ( (unsigned __int16)(v15 - 48) > 9u )
    {
      goto LABEL_29;
    }
  }
  if ( (_BYTE)a3 )
  {
    if ( (unsigned int)v12 >= 3 )
      goto LABEL_34;
LABEL_29:
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v11 = 39;
    goto LABEL_64;
  }
  if ( (unsigned int)v12 > 5 )
    goto LABEL_29;
LABEL_34:
  if ( v13 )
  {
    *v13 = 0;
    v16 = (_DWORD)v13 - (_DWORD)a2 + 2;
    if ( !EQoSpPolicyConvertAndValidatePortNumber(a2, v16, &v19) )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        return 3221225485LL;
      }
      v11 = 41;
      goto LABEL_64;
    }
    *v13 = 58;
    if ( !EQoSpPolicyConvertAndValidatePortNumber(v13 + 1, v4 - v16, v18) )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        return 3221225485LL;
      }
      v11 = 42;
      goto LABEL_64;
    }
    v6 = v19;
    v9 = v18[0];
    if ( v19 > v18[0] )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        return 3221225485LL;
      }
      v11 = 43;
      goto LABEL_64;
    }
  }
  else
  {
    if ( !EQoSpPolicyConvertAndValidatePortNumber(a2, v4, &v19) )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        return 3221225485LL;
      }
      v11 = 40;
      goto LABEL_64;
    }
    v6 = v19;
    v9 = v19;
  }
LABEL_41:
  if ( a4 )
  {
    *(_WORD *)(a1 + 132) = v6;
    *(_WORD *)(a1 + 134) = v9;
  }
  else
  {
    *(_WORD *)(a1 + 136) = v6;
    *(_WORD *)(a1 + 138) = v9;
  }
  return 0LL;
}
