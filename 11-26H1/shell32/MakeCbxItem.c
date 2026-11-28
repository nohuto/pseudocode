/*
 * XREFs of MakeCbxItem @ 0x180536BE0
 * Callers:
 *     ?_MakeBurnerDrivesCbxItem@@YAJPEAUCBXITEM@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803CBBE0 (-_MakeBurnerDrivesCbxItem@@YAJPEAUCBXITEM@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_MakeLocalDrivesCbxItem@@YAJPEAUCBXITEM@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803CBD58 (-_MakeLocalDrivesCbxItem@@YAJPEAUCBXITEM@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_GetPidlIcon@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAH1@Z @ 0x180536A24 (-_GetPidlIcon@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAH1@Z.c)
 */

__int64 __fastcall MakeCbxItem(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        __int64 a3,
        const ITEMIDLIST *a4,
        int a5,
        int a6)
{
  int v6; // esi
  int v8; // edi
  __int64 result; // rax
  int v12; // [rsp+40h] [rbp+8h] BYREF

  v6 = -1;
  v8 = -1;
  a6 = -1;
  v12 = -1;
  if ( a4 )
  {
    _GetPidlIcon(a4, &a6, &v12);
    v6 = a6;
    v8 = v12;
  }
  memset_0(a1, 0, 0x240uLL);
  StringCchCopyW(a1 + 8, 0x104uLL, a2);
  *((_QWORD *)a1 + 71) = a3;
  result = 49LL;
  *(_DWORD *)a1 = 49;
  *((_DWORD *)a1 + 138) = 0;
  *((_QWORD *)a1 + 1) = -1LL;
  if ( v6 != -1 )
  {
    result = 51LL;
    *((_DWORD *)a1 + 135) = v6;
    *(_DWORD *)a1 = 51;
  }
  if ( v8 != -1 )
  {
    result = (unsigned int)result | 4;
    *((_DWORD *)a1 + 136) = v8;
    *(_DWORD *)a1 = result;
  }
  return result;
}
