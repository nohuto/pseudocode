/*
 * XREFs of ?XcGetVarHexBinaryValue@@YAKUtagVARIANT@@PEAPEAEPEAK@Z @ 0x1802289FC
 * Callers:
 *     ?XwpParseHotspot2Config@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z @ 0x180229B08 (-XwpParseHotspot2Config@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z.c)
 * Callees:
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x180228C7C (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x180228CE0 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 */

__int64 __fastcall XcGetVarHexBinaryValue(struct tagVARIANT *a1, unsigned __int8 **a2, unsigned int *a3)
{
  unsigned int v3; // ebx
  unsigned __int64 v4; // rdi
  unsigned __int8 *v8; // r8
  unsigned int v9; // r10d
  unsigned int v10; // ecx
  LONGLONG llVal; // r11
  __int64 v12; // rax
  unsigned __int16 v13; // dx
  __int64 v14; // r9
  unsigned __int64 v15; // rax
  __int64 v16; // r9
  char v17; // r9
  char v18; // r9

  v3 = 0;
  v4 = -1LL;
  do
    ++v4;
  while ( *(_WORD *)(a1->llVal + 2 * v4) );
  if ( v4 <= 0xFFFFFFFF )
  {
    v8 = (unsigned __int8 *)Xc_Process_user_allocate((v4 + 1) >> 1);
    if ( v8 )
    {
      v9 = 0;
      v10 = 0;
      if ( !v4 )
        goto LABEL_31;
      llVal = a1->llVal;
      v12 = 0LL;
      do
      {
        v13 = *(_WORD *)(llVal + 2 * v12);
        if ( v13 > 0x20u || (v14 = 0x100002600LL, !_bittest64(&v14, v13)) )
        {
          v15 = v13;
          if ( (unsigned __int16)(v13 - 48) > 0x36u )
            goto LABEL_31;
          v16 = 0x7E0000007E03FFLL;
          LOWORD(v15) = v13 - 48;
          if ( !_bittest64(&v16, v15) )
            goto LABEL_31;
          if ( (v10 & 1) != 0 )
          {
            if ( v13 > 0x39u )
            {
              if ( v13 > 0x46u )
                v18 = v13 - 87;
              else
                v18 = v13 - 55;
            }
            else
            {
              v18 = v13 - 48;
            }
            v8[(unsigned __int64)v10 >> 1] |= v18;
          }
          else
          {
            if ( v13 > 0x39u )
            {
              if ( v13 > 0x46u )
                v17 = v13 - 87;
              else
                v17 = v13 - 55;
            }
            else
            {
              v17 = v13 - 48;
            }
            v8[(unsigned __int64)v10 >> 1] = 16 * v17;
          }
          ++v10;
        }
        v12 = ++v9;
      }
      while ( v9 < v4 );
      if ( v10 && (v10 & 1) == 0 )
      {
        *a2 = v8;
        v8 = 0LL;
        *a3 = v10 >> 1;
      }
      else
      {
LABEL_31:
        v3 = 1206;
      }
      if ( v8 )
        Xc_Process_user_free(v8);
    }
    else
    {
      return GetLastError();
    }
  }
  else
  {
    return 1206;
  }
  return v3;
}
