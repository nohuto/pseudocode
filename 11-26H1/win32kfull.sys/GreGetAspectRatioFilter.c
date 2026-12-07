/*
 * XREFs of GreGetAspectRatioFilter
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?ulLogPixelsX@PDEVOBJ@@QEBAKXZ
 *     ?ulLogPixelsY@PDEVOBJ@@QEBAKXZ
 */

__int64 __fastcall GreGetAspectRatioFilter(__int64 a1, _DWORD *a2)
{
  unsigned int v2; // ebx
  _QWORD v5[15]; // [rsp+20h] [rbp-78h] BYREF
  __int64 v6; // [rsp+A8h] [rbp+10h] BYREF

  v2 = 0;
  if ( a2 )
  {
    APIDCOBJ::APIDCOBJ((APIDCOBJ *)v5, a1);
    if ( v5[0] )
    {
      v6 = *(_QWORD *)(v5[0] + 48LL);
      if ( (*(_DWORD *)(*(_QWORD *)(v5[0] + 976LL) + 236LL) & 1) != 0 )
      {
        *a2 = PDEVOBJ::ulLogPixelsX((PDEVOBJ *)&v6);
        v2 = PDEVOBJ::ulLogPixelsY((PDEVOBJ *)&v6);
      }
      else
      {
        *a2 = 0;
      }
      a2[1] = v2;
      v2 = 1;
    }
    else
    {
      EngSetLastError(6u);
    }
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v5);
    return v2;
  }
  else
  {
    EngSetLastError(0x57u);
    return 0LL;
  }
}
