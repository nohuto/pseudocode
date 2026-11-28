/*
 * XREFs of ?GetTitle@CTTFProps@@UEAAJPEAUtagPROPVARIANT@@@Z @ 0x18041E9E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?ConcatenateStringArray@CFontProps@@SAJPEAPEAGKPEAUtagPROPVARIANT@@@Z @ 0x18041E714 (-ConcatenateStringArray@CFontProps@@SAJPEAPEAGKPEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetNameFromTable@CTTFProps@@AEAAJGPEAPEAG@Z @ 0x18041F338 (-_GetNameFromTable@CTTFProps@@AEAAJGPEAPEAG@Z.c)
 *     ?_TTCGetUniqueNames@CTTFProps@@AEAAJQEAPEAGKPEAK@Z @ 0x18041F9E8 (-_TTCGetUniqueNames@CTTFProps@@AEAAJQEAPEAGKPEAK@Z.c)
 */

__int64 __fastcall CTTFProps::GetTitle(CTTFProps *this, struct tagPROPVARIANT *a2)
{
  unsigned int v4; // r8d
  HRESULT i; // edi
  __int64 v6; // rsi
  unsigned int v8[4]; // [rsp+20h] [rbp-A8h] BYREF
  LPVOID pv[16]; // [rsp+30h] [rbp-98h] BYREF

  if ( *((_DWORD *)this + 9) )
  {
    memset_0(pv, 0, sizeof(pv));
    v8[0] = 0;
    i = CTTFProps::_TTCGetUniqueNames(this, (unsigned __int16 **const)pv, v4, v8);
    if ( !i )
    {
      v6 = 0LL;
      for ( i = CFontProps::ConcatenateStringArray((BYTE *)pv, v8[0], a2);
            (unsigned int)v6 < v8[0];
            v6 = (unsigned int)(v6 + 1) )
      {
        CoTaskMemFree(pv[v6]);
        pv[v6] = 0LL;
      }
    }
  }
  else
  {
    i = CTTFProps::_GetNameFromTable(this, 4u, &a2->bstrVal);
    if ( i >= 0 )
      a2->vt = 8;
  }
  return (unsigned int)i;
}
