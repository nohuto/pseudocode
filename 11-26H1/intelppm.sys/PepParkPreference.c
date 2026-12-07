/*
 * XREFs of PepParkPreference
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     memset
 *     WPP_RECORDER_SF_D
 */

NTSTATUS __fastcall PepParkPreference(
        char a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  NTSTATUS result; // eax
  unsigned __int32 v11; // edi
  unsigned __int32 v12; // esi
  __int64 v13; // rdx
  __int64 v14; // r14
  unsigned int v15; // eax
  unsigned __int32 v16; // ebx
  __int64 v17; // rcx
  unsigned int v18; // [rsp+30h] [rbp-50h] BYREF
  __int64 v19; // [rsp+38h] [rbp-48h]
  __int128 v20; // [rsp+40h] [rbp-40h] BYREF
  __int64 v21; // [rsp+50h] [rbp-30h]
  __int128 v22; // [rsp+58h] [rbp-28h] BYREF
  __int128 v23; // [rsp+68h] [rbp-18h]

  v21 = 0LL;
  v18 = 0;
  result = dword_140019990;
  v20 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  if ( dword_140019990 < (unsigned int)dword_140019304 )
  {
    return result;
  }
  result = KeCountSetBitsAffinityEx(a4);
  v11 = result;
  if ( !result )
  {
    return result;
  }
  result = a6 ? KeCountSetBitsAffinityEx(a6) : 0;
  if ( a3 <= result )
  {
    return result;
  }
  if ( a3 >= v11 )
  {
    return result;
  }
  memset(&PepParkLists, 0, 16 * v11);
  v19 = 0LL;
  v12 = 0;
  KeInitializeEnumerationContext((__int64)&v20, a4);
  result = KeEnumerateNextProcessor((__int64)&v18, (__int64)&v20);
  if ( result )
  {
    return result;
  }
  while ( v12 < v11 )
  {
    v13 = v18;
    v14 = 2LL * v12;
    v19 = *(_QWORD *)(DevExts + 8LL * v18);
    *((_QWORD *)&PepParkLists + v14) = *(_QWORD *)(v19 + 1120);
    *((_BYTE *)&PepParkLists + 8 * v14 + 9) = 0;
    if ( a6 )
    {
      if ( (unsigned int)KeCheckProcessorAffinityEx(a6, v13) )
      {
        *((_BYTE *)&PepParkLists + 16 * v12 + 8) = 2;
        v15 = a3 - 1;
        if ( !a3 )
        {
          v15 = 0;
        }
        a3 = v15;
        goto LABEL_20;
      }
      v13 = v18;
    }
    *((_BYTE *)&PepParkLists + 16 * v12 + 8) = a5 && (unsigned int)KeCheckProcessorAffinityEx(a5, v13);
LABEL_20:
    ++v12;
    result = KeEnumerateNextProcessor((__int64)&v18, (__int64)&v20);
    if ( result )
    {
      break;
    }
  }
  if ( v12 && v19 )
  {
    BYTE8(v23) = a1;
    *(_QWORD *)&v23 = a2;
    *(_QWORD *)&v22 = __PAIR64__(v12, a3);
    *((_QWORD *)&v22 + 1) = &PepParkLists;
    result = ((__int64 (__fastcall *)(_QWORD, __int128 *))qword_140019698)(*(_QWORD *)(v19 + 1120), &v22);
    if ( result < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return WPP_RECORDER_SF_D(
                 WPP_GLOBAL_Control->AutoLogContext,
                 3u,
                 (ULONG)2,
                 0x15u,
                 (LPGUID)&WPP_997e76c6ae9131171cbd6c73bc5000b7_Traceguids,
                 result);
      }
      return result;
    }
    v16 = 0;
    KeInitializeEnumerationContext((__int64)&v20, a4);
    while ( 2 )
    {
      result = KeEnumerateNextProcessor((__int64)&v18, (__int64)&v20);
      if ( result || v16 >= v11 )
      {
        return result;
      }
      if ( *((_BYTE *)&PepParkLists + 16 * v16 + 9) == 1 )
      {
        v17 = a7;
LABEL_32:
        KeAddProcessorAffinityEx(v17, v18);
      }
      else if ( *((_BYTE *)&PepParkLists + 16 * v16 + 9) == 2 )
      {
        v17 = a8;
        goto LABEL_32;
      }
      ++v16;
      continue;
    }
  }
  return result;
}
