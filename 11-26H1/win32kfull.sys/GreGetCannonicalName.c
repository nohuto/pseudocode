/*
 * XREFs of GreGetCannonicalName
 * Callers:
 *     ??0MAPPER@@QEAA@AEAUPARAMETERS@0@PEAKPEAU_POINTL@@1PEBUtagENUMLOGFONTEXDVW@@PEBGK@Z
 *     ?vCheckMMInstance@@YAXPEAGPEAUtagDESIGNVECTOR@@@Z
 * Callees:
 *     __security_check_cookie
 *     Feature_294372667__private_IsEnabledDeviceUsageNoInline
 *     memmove
 */

__int16 __fastcall GreGetCannonicalName(_WORD *Src, char *a2, unsigned int *a3, _DWORD *a4)
{
  __int16 v4; // ax
  unsigned int v8; // esi
  _WORD *i; // rdi
  size_t v10; // rbx
  __int64 v11; // rax
  unsigned __int16 *v12; // rbx
  __int16 v13; // cx
  __int16 v14; // ax
  int j; // edi
  unsigned __int16 v16; // dx
  int v18; // [rsp+20h] [rbp-68h] BYREF
  __int64 v19; // [rsp+24h] [rbp-64h]

  v4 = *Src;
  v8 = 0;
  for ( i = Src; v4 && (v4 != 95 || (unsigned __int16)(i[1] - 48) > 9u); v4 = *i )
  {
    ++i;
  }
  v10 = 2LL * (unsigned int)(i - Src);
  LOWORD(v11) = (unsigned __int16)memmove(a2, Src, v10);
  *(_WORD *)&a2[v10] = 0;
  if ( *i == 95 )
  {
    v12 = i + 1;
    v13 = i[1];
    LOWORD(v11) = v13 - 48;
    if ( (unsigned __int16)(v13 - 48) <= 9u )
    {
      if ( v13 )
      {
        do
        {
          v14 = *v12;
          do
          {
            if ( (unsigned __int16)(v14 - 48) <= 9u )
            {
              break;
            }
            v14 = *++v12;
          }
          while ( *v12 );
          LODWORD(v11) = *v12;
          if ( !(_WORD)v11 )
          {
            break;
          }
          for ( j = v11 - 48; ; j = v16 + 2 * (5 * j - 24) )
          {
            v16 = *++v12;
            if ( !*v12 || (unsigned __int16)(v16 - 48) > 9u )
            {
              break;
            }
          }
          if ( (unsigned int)Feature_294372667__private_IsEnabledDeviceUsageNoInline() && v8 >= 0x10 )
          {
            v18 = 61684875;
            v19 = 1LL;
            LOWORD(v11) = RtlLogUnexpectedCodepath((__int64)&v18);
            break;
          }
          v11 = v8++;
          a4[v11 + 2] = j;
          LOWORD(v11) = *v12;
        }
        while ( *v12 );
      }
    }
  }
  *a3 = v8;
  a4[1] = v8;
  *a4 = 134248036;
  return v11;
}
