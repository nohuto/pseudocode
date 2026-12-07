/*
 * XREFs of ?_GetAggregateFilterName@@YAJPEAPEAGI0@Z
 * Callers:
 *     ?_GetOrFilterName@CFilterControl@@AEAAJPEAV?$CDPA@UIFilterCondition@@V?$CTContainer_PolicyUnOwned@UIFilterCondition@@@@@@PEAPEAG@Z
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     SHFormatMessageArg
 */

__int64 __fastcall _GetAggregateFilterName(unsigned __int16 **a1, unsigned int a2, unsigned __int16 **a3)
{
  HINSTANCE v6; // rcx
  DWORD v7; // esi
  unsigned int v8; // edi
  __int64 v9; // rcx
  int v10; // ebp
  unsigned int v11; // ebx
  int v12; // eax
  unsigned __int16 *v13; // r10
  unsigned __int16 *v14; // rdi
  unsigned int v15; // ebp
  int v16; // eax
  LPVOID pv; // [rsp+40h] [rbp-268h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-258h] BYREF

  v6 = g_hinst;
  *a3 = 0LL;
  if ( LoadStringW(v6, 0x8550u, Buffer, 260) )
  {
    v7 = 1;
    v8 = 0;
    v10 = lstrlenW(Buffer);
    while ( v8 < a2 )
    {
      v9 = lstrlenW(a1[v8]) + v7;
      if ( (unsigned int)v9 < v7 )
      {
        return (unsigned int)-2147024362;
      }
      v7 = v9;
      v11 = 0;
      if ( v8 )
      {
        v7 = -1;
        if ( (int)v9 + v10 >= (unsigned int)v9 )
        {
          v7 = v9 + v10;
        }
        v11 = (int)v9 + v10 < (unsigned int)v9 ? 0x80070216 : 0;
      }
      ++v8;
      if ( (v11 & 0x80000000) != 0 )
      {
        return v11;
      }
    }
    pv = 0LL;
    v12 = _AllocArray<unsigned short,CTCoAllocPolicy>(v9, 1, v7, &pv);
    v13 = 0LL;
    v11 = v12;
    if ( v12 >= 0 )
    {
      v14 = (unsigned __int16 *)pv;
      v15 = 0;
      if ( !a2 )
      {
        goto LABEL_19;
      }
      do
      {
        if ( *v14 == (_WORD)v13 )
        {
          v16 = StringCchCopyW(v14, v7, a1[v15]);
        }
        else
        {
          v16 = SHFormatMessageArg(0x400u, Buffer, 0, 0, v14, v7, v14, a1[v15]);
          v13 = 0LL;
        }
        ++v15;
        v11 = v16;
      }
      while ( v15 < a2 );
      if ( v16 >= 0 )
      {
LABEL_19:
        *a3 = v14;
        v14 = v13;
      }
      CoTaskMemFree(v14);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v11;
}
