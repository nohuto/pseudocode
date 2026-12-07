/*
 * XREFs of ?_GetCurrentSegmentRange@CMVPEditControl@@AEAAJPEAU_charrange@@H@Z
 * Callers:
 *     ?_GetCurrentSegment@CMVPEditControl@@AEAAJPEAPEAGPEAU_charrange@@@Z
 *     ?OnItemPreview@CMVPEditControl@@UEAAJPEBG@Z
 *     ?OnItemSelected@CMVPEditControl@@UEAAJPEBG@Z
 * Callees:
 *     ?_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z
 *     ?_GetEndOfTokenString@CMVPEditControl@@AEAAXPEBGJJPEAJ1PEAG@Z
 *     ?_GetFreeTextRange@CMVPEditControl@@AEAAXJPEAU_charrange@@@Z
 *     ?_GetTokenSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CMVPEditControl::_GetCurrentSegmentRange(HWND *this, struct _charrange *a2, int a3)
{
  unsigned int v5; // r13d
  LONG cpMin; // ebx
  LONG cpMax; // r8d
  const unsigned __int16 *v8; // rdx
  int v9; // r12d
  int v10; // r14d
  const unsigned __int16 *v11; // r15
  LONG v12; // esi
  struct _charrange *v13; // r15
  struct _charrange v15; // [rsp+40h] [rbp-30h] BYREF
  int v16; // [rsp+48h] [rbp-28h] BYREF
  struct _charrange *v17; // [rsp+50h] [rbp-20h]
  struct _charrange v18; // [rsp+58h] [rbp-18h] BYREF

  v17 = a2;
  *a2 = 0LL;
  v18 = 0LL;
  v5 = -2147467259;
  CMVPEditControl::_GetTokenSelRange(this, &v18);
  if ( v18.cpMin == v18.cpMax )
  {
    v18 = 0LL;
    CMVPEditControl::_GetCharacterSelRange(this, &v18);
    v15 = 0LL;
    CMVPEditControl::_GetFreeTextRange((CMVPEditControl *)this, v18.cpMin, &v15);
    cpMin = v15.cpMin;
    if ( v18.cpMin >= v15.cpMin && v18.cpMin <= v15.cpMax )
    {
      cpMax = v18.cpMax;
      if ( v18.cpMax >= v15.cpMin && v18.cpMax <= v15.cpMax && v15.cpMin != v15.cpMax )
      {
        v8 = (const unsigned __int16 *)this[77];
        if ( v18.cpMin < v18.cpMax )
        {
          cpMax = v18.cpMin;
        }
        v15.cpMin = 0;
        v16 = 0;
        CMVPEditControl::_GetEndOfTokenString((PCWSTR *)this, v8, cpMax, v15.cpMax, &v16, (int *)&v15, 0LL);
        v9 = v18.cpMax;
        v10 = v16;
        if ( v18.cpMax <= v16 )
        {
          v11 = (const unsigned __int16 *)this[77];
          if ( a3 )
          {
            v10 = v15.cpMin;
          }
          v15.cpMin = cpMin;
          if ( v18.cpMin > v18.cpMax )
          {
            v9 = v18.cpMin;
          }
          do
          {
            v12 = cpMin;
            CMVPEditControl::_GetEndOfTokenString((PCWSTR *)this, v11, cpMin, v9, 0LL, (int *)&v15, 0LL);
            cpMin = v15.cpMin;
          }
          while ( v15.cpMin < v9 );
          v13 = v17;
          if ( v12 != v10 )
          {
            v17->cpMin = v12;
            v5 = 0;
            v13->cpMax = v10;
          }
        }
      }
    }
  }
  return v5;
}
