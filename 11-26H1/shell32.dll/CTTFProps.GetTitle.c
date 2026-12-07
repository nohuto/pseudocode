/*
 * XREFs of ?GetTitle@CTTFProps@@UEAAJPEAUtagPROPVARIANT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetNameFromTable@CTTFProps@@AEAAJGPEAPEAG@Z
 *     ?_TTCGetUniqueNames@CTTFProps@@AEAAJQEAPEAGKPEAK@Z
 *     ?ConcatenateStringArray@CFontProps@@SAJPEAPEAGKPEAUtagPROPVARIANT@@@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CTTFProps::GetTitle(CTTFProps *this, struct tagPROPVARIANT *a2)
{
  __int64 v4; // r8
  int i; // edi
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
    i = CTTFProps::_GetNameFromTable(this, 4LL, &a2->bstrVal);
    if ( i >= 0 )
    {
      a2->vt = 8;
    }
  }
  return (unsigned int)i;
}
