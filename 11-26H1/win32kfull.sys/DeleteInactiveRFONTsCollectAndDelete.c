/*
 * XREFs of DeleteInactiveRFONTsCollectAndDelete
 * Callers:
 *     HDEV_DeleteRfontsAndUnloadDeviceFonts
 * Callees:
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0?$SEMOBJ@$0BC@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?cInactive@PDEVOBJ@@QEAAII@Z
 *     ?prfntInactive@PDEVOBJ@@QEBAPEAU_LIST_ENTRY@@XZ
 *     ?vDeleteRFONT@RFONTOBJ@@QEAAXPEAUHDEV__@@PEAVPFFOBJ@@H@Z
 *     ?vDeleteRFONTRef@PFFOBJ@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0BC@@@QEAAXXZ
 */

__int128 *__fastcall DeleteInactiveRFONTsCollectAndDelete(PDEVOBJ *this, int a2)
{
  __int64 v4; // rbx
  struct _LIST_ENTRY *v5; // rax
  PDEVOBJ *v6; // rcx
  struct _LIST_ENTRY *v7; // rax
  __int128 *i; // rax
  _QWORD *v9; // rcx
  __int64 v10; // rdx
  _QWORD *v11; // r8
  __int64 v12; // rdx
  __int128 *result; // rax
  void *v14; // rdi
  __int64 v15; // rbx
  __int64 v16; // rdx
  __int128 v17; // [rsp+20h] [rbp-40h] BYREF
  void *v18; // [rsp+30h] [rbp-30h] BYREF
  _OWORD v19[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v20; // [rsp+90h] [rbp+30h] BYREF
  __int64 v21; // [rsp+98h] [rbp+38h] BYREF

  *((_QWORD *)&v17 + 1) = &v17;
  *(_QWORD *)&v17 = &v17;
  v4 = *(_QWORD *)(W32GetSessionState(this) + 96);
  SEMOBJ<17>::SEMOBJ<17>(&v21, v4 + 4864);
  SEMOBJ<18>::SEMOBJ<18>(&v20, v4 + 4864);
  v5 = PDEVOBJ::prfntInactive(this);
  if ( v5->Flink != v5 )
  {
    v17 = (__int128)*PDEVOBJ::prfntInactive(v6);
    *(_QWORD *)(v17 + 8) = &v17;
    **((_QWORD **)&v17 + 1) = &v17;
    v7 = PDEVOBJ::prfntInactive(this);
    v7->Blink = v7;
    v7->Flink = v7;
    for ( i = (__int128 *)v17; i != &v17; i = *(__int128 **)i )
    {
      v9 = (_QWORD *)i - 23;
      v10 = *((_QWORD *)i - 23);
      if ( *(__int128 **)(v10 + 8) != (__int128 *)((char *)i - 184)
        || (v11 = (_QWORD *)*((_QWORD *)i - 22), (_QWORD *)*v11 != v9) )
      {
        __fastfail(3u);
      }
      *v11 = v10;
      *(_QWORD *)(v10 + 8) = v11;
      *v9 = 0LL;
      *((_QWORD *)i - 22) = 0LL;
    }
  }
  PDEVOBJ::cInactive(this, 0);
  SEMOBJ<18>::vUnlock(&v20);
  SEMOBJ<17>::vUnlock(&v21, v12);
  while ( 1 )
  {
    result = &v17;
    if ( (__int128 *)v17 == &v17 )
    {
      break;
    }
    v14 = *(void **)(v17 - 672 + 128);
    v15 = *(_QWORD *)v17;
    v20 = v17 - 672;
    memset(v19, 0, sizeof(v19));
    PushThreadGuardedObject((__int64)v19, (__int64)&v17, (__int64)vRestartDeleteInactiveRFONTs);
    RFONTOBJ::vDeleteRFONT((RFONTOBJ *)&v20, 0LL, 0LL, a2);
    PopThreadGuardedObject((__int64)v19);
    *(_QWORD *)&v17 = v15;
    *(_QWORD *)(v15 + 8) = &v17;
    v18 = v14;
    PFFOBJ::vDeleteRFONTRef(&v18, v16);
    v20 = 0LL;
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v20);
  }
  return result;
}
