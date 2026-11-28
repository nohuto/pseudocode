/*
 * XREFs of RegEnumValueW @ 0x180035120
 * Callers:
 *     ?EnumerateNextItem@?$StateEnumerator@VRegValueItemFetcher@@@@QEAAJXZ @ 0x18004065C (-EnumerateNextItem@-$StateEnumerator@VRegValueItemFetcher@@@@QEAAJXZ.c)
 *     DeleteAllKeyValues @ 0x180060660 (DeleteAllKeyValues.c)
 *     SHRegEnumUSValueW @ 0x1800693D0 (SHRegEnumUSValueW.c)
 *     DuplicateKey @ 0x1800AE060 (DuplicateKey.c)
 * Callees:
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x1800359B0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     MapPredefinedHandleInternal @ 0x180036920 (MapPredefinedHandleInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800763F4 (IsBaseRegCloseKeyPresent.c)
 *     memcpy_0 @ 0x18007919C (memcpy_0.c)
 *     LocalBaseRegEnumValue @ 0x1800C3770 (LocalBaseRegEnumValue.c)
 */

LSTATUS __stdcall RegEnumValueW(
        HKEY hKey,
        DWORD dwIndex,
        LPWSTR lpValueName,
        LPDWORD lpcchValueName,
        LPDWORD lpReserved,
        LPDWORD lpType,
        LPBYTE lpData,
        LPDWORD lpcbData)
{
  PVOID Heap; // r13
  LPBYTE v11; // r15
  LSTATUS v12; // edi
  __int16 v13; // ax
  DWORD v14; // esi
  unsigned __int64 v15; // r12
  __int64 v16; // rcx
  unsigned __int64 v17; // r12
  int v18; // eax
  __int64 v19; // rdx
  int v21; // [rsp+40h] [rbp-78h]
  DWORD v22; // [rsp+44h] [rbp-74h] BYREF
  _DWORD v23[2]; // [rsp+48h] [rbp-70h] BYREF
  int v24; // [rsp+50h] [rbp-68h] BYREF
  _WORD v25[4]; // [rsp+58h] [rbp-60h] BYREF
  LPWSTR v26; // [rsp+60h] [rbp-58h]
  PVOID v27; // [rsp+68h] [rbp-50h]
  __int64 v28; // [rsp+70h] [rbp-48h] BYREF
  __int64 v29[8]; // [rsp+78h] [rbp-40h] BYREF
  HKEY v30; // [rsp+C0h] [rbp+8h] BYREF
  DWORD v31; // [rsp+C8h] [rbp+10h]
  LPDWORD v32; // [rsp+D8h] [rbp+20h]

  v32 = lpcchValueName;
  v31 = dwIndex;
  v30 = hKey;
  v29[0] = 0LL;
  Heap = 0LL;
  v28 = 0LL;
  if ( lpReserved )
    return 87;
  v11 = lpData;
  if ( lpData )
  {
    if ( !lpcbData )
      return 87;
  }
  if ( !lpcchValueName || !lpValueName )
    return 87;
  v12 = MapPredefinedHandleInternal(hKey, &v30, v29, &v28);
  v21 = v12;
  if ( !v12 )
  {
    v25[0] = 0;
    if ( (*lpcchValueName & 0x7FFFFFFF) <= 0x7FFF )
      v13 = 2 * *(_WORD *)lpcchValueName;
    else
      v13 = -2;
    v25[1] = v13;
    v26 = lpValueName;
    v23[0] = 0;
    v22 = 0;
    if ( lpcbData )
    {
      v14 = *lpcbData;
      LODWORD(lpReserved) = *lpcbData;
    }
    else
    {
      v14 = 0;
      LODWORD(lpReserved) = 0;
    }
    v23[1] = v14;
    v15 = (unsigned __int64)v30;
    if ( ((unsigned __int8)v30 & 1) == 0 )
    {
      v12 = LocalBaseRegEnumValue(v30, v31, v25, &v22, v11, &lpReserved, v23);
      v21 = v12;
LABEL_41:
      if ( !v12 && v11 && (v22 - 1 <= 1 || v22 == 7) && (unsigned int)lpReserved > 2 )
      {
        v19 = (unsigned int)lpReserved >> 1;
        if ( *(_WORD *)&v11[2 * (unsigned int)(v19 - 1)] )
        {
          if ( (unsigned __int64)(unsigned int)lpReserved + 2 <= v14 )
            *(_WORD *)&v11[2 * v19] = 0;
        }
      }
      if ( v25[0] >= 2u )
        *v32 = (v25[0] >> 1) - 1;
      if ( lpcbData )
        *lpcbData = (unsigned int)lpReserved;
      if ( lpType )
        *lpType = v22;
      goto LABEL_55;
    }
    if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(lpcbData) )
      goto LABEL_41;
    v24 = 0;
    v17 = v15 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v16)
      || (unsigned int)BaseRegGetVersion(v17, &v24)
      || (unsigned int)(v24 - 5) <= 5 )
    {
      v12 = RemoteRegEnumValueWrapper(v17, v31, v25, &v22, v11, &lpReserved, v23);
      v21 = v12;
      if ( (v12 && v12 != 234 || (unsigned int)lpReserved <= 0x7FFF0000)
        && (v12 || !v11 || (unsigned int)lpReserved <= v14) )
      {
        goto LABEL_41;
      }
    }
    else
    {
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)lpReserved + 2LL);
      v27 = Heap;
      if ( !Heap )
      {
        v12 = 8;
LABEL_21:
        v21 = v12;
        goto LABEL_55;
      }
      v18 = RemoteRegEnumValueWrapper(v17, v31, v25, &v22, Heap, &lpReserved, v23);
      v21 = v18;
      if ( v18 && v18 != 234 || (unsigned int)lpReserved <= 0x7FFF0000 )
      {
        if ( !v18 )
        {
          if ( (v22 - 1 <= 1 || v22 == 7) && (unsigned int)lpReserved >= 2 )
            LODWORD(lpReserved) = (_DWORD)lpReserved - 2;
          if ( (unsigned int)lpReserved > v14 )
            v21 = 13;
          else
            memcpy_0(v11, Heap, (unsigned int)lpReserved);
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
        Heap = 0LL;
        v12 = v21;
        goto LABEL_41;
      }
    }
    v12 = 13;
    goto LABEL_21;
  }
LABEL_55:
  if ( Heap )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    v12 = v21;
  }
  CLOSE_LOCAL_HANDLE_INTERNAL(v29[0], v28);
  return v12;
}
