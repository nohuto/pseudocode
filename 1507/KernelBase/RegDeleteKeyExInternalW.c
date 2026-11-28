/*
 * XREFs of RegDeleteKeyExInternalW @ 0x180060400
 * Callers:
 *     UpdatePackageStatus @ 0x180005220 (UpdatePackageStatus.c)
 *     RegDeleteTreeW @ 0x180060150 (RegDeleteTreeW.c)
 *     RegDeleteKeyExW @ 0x1800603E0 (RegDeleteKeyExW.c)
 *     ?_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z @ 0x180060560 (-_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z.c)
 *     RegDeleteKeyExInternalA @ 0x1800751A0 (RegDeleteKeyExInternalA.c)
 * Callees:
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x1800359B0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     MapPredefinedHandleInternal @ 0x180036920 (MapPredefinedHandleInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800763F4 (IsBaseRegCloseKeyPresent.c)
 *     BaseRegDeleteKeyExInternal @ 0x1800C5410 (BaseRegDeleteKeyExInternal.c)
 */

__int64 __fastcall RegDeleteKeyExInternalW(HKEY a1, const WCHAR *a2, unsigned int a3, int a4, __int64 a5)
{
  unsigned int v8; // ebx
  int inited; // eax
  __int64 v10; // rcx
  ULONG v11; // eax
  unsigned __int64 v12; // rdi
  __int64 v13; // rcx
  unsigned __int64 v14; // rdi
  __int64 v15; // [rsp+38h] [rbp-30h] BYREF
  __int64 v16; // [rsp+40h] [rbp-28h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-20h] BYREF
  HKEY v18; // [rsp+70h] [rbp+8h] BYREF
  int v19; // [rsp+78h] [rbp+10h] BYREF

  v18 = a1;
  v16 = 0LL;
  v15 = 0LL;
  if ( a2 && !a4 )
  {
    if ( a1 == HKEY_PERFORMANCE_DATA )
      return 6LL;
    v8 = MapPredefinedHandleInternal(a1, &v18, (HKEY *)&v16, (PVOID *)&v15);
    if ( v8 )
      goto LABEL_17;
    inited = RtlInitUnicodeStringEx(&DestinationString, a2);
    if ( inited >= 0 )
    {
      DestinationString.Length += 2;
      v12 = (unsigned __int64)v18;
      if ( ((unsigned __int8)v18 & 1) != 0 )
      {
        if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v10) )
        {
          v19 = 0;
          v14 = v12 & 0xFFFFFFFFFFFFFFFEuLL;
          if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v13) || (unsigned int)BaseRegGetVersion(v14, &v19) || v19 != 6 )
            a3 &= 0xFFFFFCFF;
          v8 = BaseRegDeleteKeyEx(v14, &DestinationString, a3, 0LL);
        }
        goto LABEL_17;
      }
      v11 = BaseRegDeleteKeyExInternal(v18, &DestinationString, a3, 0LL, a5);
    }
    else
    {
      v11 = RtlNtStatusToDosError(inited);
    }
    v8 = v11;
LABEL_17:
    CLOSE_LOCAL_HANDLE_INTERNAL(v16, v15);
    return v8;
  }
  return 87LL;
}
