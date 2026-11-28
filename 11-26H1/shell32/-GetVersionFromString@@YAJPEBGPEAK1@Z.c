/*
 * XREFs of ?GetVersionFromString@@YAJPEBGPEAK1@Z @ 0x18008A0B0
 * Callers:
 *     ?RunOneInstallStub@@YAHPEAUHKEY__@@0PEBG1H_N2@Z @ 0x1800893BC (-RunOneInstallStub@@YAHPEAUHKEY__@@0PEBG1H_N2@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetVersionFromString(const unsigned __int16 *a1, unsigned int *a2, unsigned int *a3)
{
  const unsigned __int16 *v5; // rbx
  unsigned __int16 v6; // r10
  unsigned __int16 v7; // r11
  unsigned __int16 v8; // bp
  unsigned __int16 v9; // r14
  int v10; // r8d
  unsigned __int16 i; // dx
  __int16 v12; // r9

  *a2 = 0;
  *a3 = 0;
  v5 = a1;
  if ( StrCmpCW(a1, L"-1,-1,-1,-1") )
  {
    v6 = 0;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    while ( 2 )
    {
      for ( i = 0; ; i = v12 + 10 * i - 48 )
      {
        v12 = *v5++;
        if ( v12 == 44 || !v12 )
          break;
        if ( (unsigned __int16)(v12 - 48) > 9u )
          return 2147942487LL;
      }
      if ( v10 )
      {
        switch ( v10 )
        {
          case 1:
            v7 = i;
            v10 = 2;
            break;
          case 2:
            v8 = i;
            v10 = 3;
            break;
          case 3:
            v9 = i;
            v10 = 4;
            break;
          default:
            return 2147942487LL;
        }
      }
      else
      {
        v6 = i;
        v10 = 1;
      }
      if ( v12 )
        continue;
      break;
    }
    *a2 = v7 | (v6 << 16);
    *a3 = v9 | (v8 << 16);
  }
  else
  {
    *a2 = -1;
    *a3 = -1;
  }
  return 0LL;
}
