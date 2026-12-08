/*
 * XREFs of PiDmCacheDataEncode
 * Callers:
 *     PiDmObjectProcessPropertyChange
 *     PiDmObjectUpdateCachedObjectProperty
 *     PiPnpRtlObjectActionCallback
 * Callees:
 *     __security_check_cookie
 *     _PnpStringFromGuid
 *     ExAllocatePool2
 *     memmove
 *     PiDmGetObject
 */

int __fastcall PiDmCacheDataEncode(int a1, int *a2, unsigned int a3, int a4, int a5, __int64 a6)
{
  int *v6; // rsi
  SIZE_T v7; // rbp
  int result; // eax
  __int128 v10; // xmm0
  PVOID Pool2; // rax
  wchar_t v12[40]; // [rsp+20h] [rbp-88h] BYREF

  v6 = a2;
  v7 = a3;
  if ( !a1 )
  {
    *(_DWORD *)a6 = 2;
    return 0;
  }
  if ( !a5 || a1 != a4 )
  {
    goto LABEL_6;
  }
  if ( a1 == 13 )
  {
    result = PnpStringFromGuid((const GUID *)a2, v12);
    if ( result < 0 )
    {
      return result;
    }
    a2 = (int *)v12;
  }
  else
  {
    if ( a1 != 18 || !a2 )
    {
      goto LABEL_7;
    }
    *((_WORD *)a2 + ((unsigned __int64)a3 >> 1) - 1) = 0;
  }
  result = PiDmGetObject(a5, (unsigned __int16 *)a2, (_QWORD *)(a6 + 16));
  if ( result == -1073741772 )
  {
LABEL_6:
    if ( a1 == 13 )
    {
      v10 = *(_OWORD *)v6;
      *(_DWORD *)a6 = 4;
      *(_OWORD *)(a6 + 8) = v10;
      return 0;
    }
LABEL_7:
    if ( (unsigned int)v7 > 8 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v7, 'ZpnP');
      *(_QWORD *)(a6 + 16) = Pool2;
      if ( !Pool2 )
      {
        return -1073741670;
      }
      memmove(Pool2, v6, v7);
      *(_DWORD *)a6 = 5;
    }
    else
    {
      memmove((void *)(a6 + 16), v6, v7);
      *(_DWORD *)a6 = 3;
    }
    *(_DWORD *)(a6 + 8) = a1;
    *(_DWORD *)(a6 + 12) = v7;
    return 0;
  }
  if ( result >= 0 )
  {
    *(_DWORD *)(a6 + 8) = a1;
    *(_DWORD *)a6 = 6;
  }
  return result;
}
