/*
 * XREFs of ?GetGroupName@CGridModelModify@@UEAAJ_KPEAPEAG_N@Z @ 0x180586CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ContainsKey@?$CSimpleHashTable@_KUPENDING_GROUP_UPDATE_DATA@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEB_K@Z @ 0x180586AC4 (-ContainsKey@-$CSimpleHashTable@_KUPENDING_GROUP_UPDATE_DATA@@V-$CDefaultHashPolicy@_K@@V-$CDefa.c)
 */

HRESULT __fastcall CGridModelModify::GetGroupName(CGridModelModify *this, __int64 a2, LPWSTR *a3, char a4)
{
  HRESULT result; // eax
  unsigned int v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = a2;
  *a3 = 0LL;
  if ( (int)CSimpleHashTable<unsigned __int64,PENDING_GROUP_UPDATE_DATA,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::ContainsKey(
              (__int64)this + 120,
              (unsigned __int8 *)&v10) >= 0
    && !a4 )
  {
    return SHStrDupW(&pszStr1, a3);
  }
  result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, unsigned int *))(**((_QWORD **)this + 10) + 56LL))(
             *((_QWORD *)this + 10),
             a2,
             0LL,
             &v9);
  if ( result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, LPWSTR *))(**((_QWORD **)this + 6) + 144LL))(
             *((_QWORD *)this + 6),
             a2,
             v9,
             a3);
  return result;
}
