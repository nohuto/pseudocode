/*
 * XREFs of HidpWppDumpFdo @ 0x18001AEE8
 * Callers:
 *     HidpFdoQueryDeviceRelations @ 0x18001A570 (HidpFdoQueryDeviceRelations.c)
 *     HidpWppRundown @ 0x180022F38 (HidpWppRundown.c)
 *     HidpFdoCreateCollectionPdos @ 0x18003EA04 (HidpFdoCreateCollectionPdos.c)
 * Callees:
 *     HidpWppDumpFdoPowerTracker @ 0x18000D624 (HidpWppDumpFdoPowerTracker.c)
 *     HidpWppDumpFdoPowerData @ 0x18000D6C0 (HidpWppDumpFdoPowerData.c)
 *     HidpWppDumpCollection @ 0x180017154 (HidpWppDumpCollection.c)
 *     WPP_RECORDER_AND_TRACE_SF_qqLS @ 0x180018550 (WPP_RECORDER_AND_TRACE_SF_qqLS.c)
 *     WPP_RECORDER_AND_TRACE_SF_qLidIIIII @ 0x180018D9C (WPP_RECORDER_AND_TRACE_SF_qLidIIIII.c)
 *     WPP_RECORDER_AND_TRACE_SF_qLLLLL @ 0x18001925C (WPP_RECORDER_AND_TRACE_SF_qLLLLL.c)
 *     WPP_RECORDER_AND_TRACE_SF_qSSS @ 0x180019438 (WPP_RECORDER_AND_TRACE_SF_qSSS.c)
 *     WPP_RECORDER_AND_TRACE_SF_qSS @ 0x180019770 (WPP_RECORDER_AND_TRACE_SF_qSS.c)
 *     WPP_RECORDER_AND_TRACE_SF_ @ 0x1800235E0 (WPP_RECORDER_AND_TRACE_SF_.c)
 */

__int64 __fastcall HidpWppDumpFdo(__int64 a1)
{
  char v1; // si
  unsigned int v3; // edi
  char v4; // r10
  const wchar_t *v5; // rbp
  const wchar_t *v6; // rdx
  char v7; // r11
  const wchar_t *v8; // r10
  const wchar_t *v9; // r9
  const wchar_t *v10; // rdx
  char v11; // r10
  _QWORD *v12; // rdx
  char v13; // r10
  char v14; // dl
  __int64 result; // rax
  int v16; // edx
  int v17; // r8d
  PVOID v18; // rcx
  int v19; // [rsp+20h] [rbp-88h]
  int v20; // [rsp+28h] [rbp-80h]
  int v21; // [rsp+30h] [rbp-78h]
  int v22; // [rsp+38h] [rbp-70h]

  v1 = 1;
  _InterlockedExchange((volatile __int32 *)(a1 + 2284), 1);
  v3 = 0;
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
    || (v4 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 4u) )
  {
    v4 = 0;
  }
  v5 = L" ";
  if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v6 = L" ";
    if ( *(_QWORD *)(a1 + 16) )
      v6 = *(const wchar_t **)(a1 + 16);
    LOBYTE(v6) = v4;
    WPP_RECORDER_AND_TRACE_SF_qSS(
      WPP_GLOBAL_Control->AttachedDevice,
      (_DWORD)v6,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      *(_QWORD *)(a1 + 680));
  }
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
    || (v7 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 4u) )
  {
    v7 = 0;
  }
  if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v8 = L" ";
    v9 = L" ";
    v10 = L" ";
    if ( *(_QWORD *)(a1 + 80) )
      v8 = *(const wchar_t **)(a1 + 80);
    if ( *(_QWORD *)(a1 + 64) )
      v9 = *(const wchar_t **)(a1 + 64);
    if ( *(_QWORD *)(a1 + 48) )
      v10 = *(const wchar_t **)(a1 + 48);
    WPP_RECORDER_AND_TRACE_SF_qSSS(
      (__int64)WPP_GLOBAL_Control->AttachedDevice,
      v7,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      *(_QWORD *)(a1 + 680),
      v19,
      v20,
      v21,
      v22,
      *(_QWORD *)a1,
      v10,
      v9,
      v8);
  }
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
    || (v11 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 4u) )
  {
    v11 = 0;
  }
  if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v12 = *(_QWORD **)(a1 + 8);
    if ( v12 && v12 != MmBadPointer )
      v5 = (const wchar_t *)v12[2];
    LOBYTE(v12) = v11;
    WPP_RECORDER_AND_TRACE_SF_qqLS(
      WPP_GLOBAL_Control->AttachedDevice,
      (_DWORD)v12,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      *(_QWORD *)(a1 + 680),
      v19,
      v20,
      v21,
      v22,
      *(_QWORD *)a1,
      *(_QWORD *)(a1 - 32),
      *(_DWORD *)(a1 + 512),
      (__int64)v5);
  }
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
    || (v13 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 4u) )
  {
    v13 = 0;
  }
  if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_AND_TRACE_SF_qLLLLL(
      (__int64)WPP_GLOBAL_Control->AttachedDevice,
      v13,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      *(_QWORD *)(a1 + 680),
      v19,
      v20,
      v21,
      v22);
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
    || (v14 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 4u) )
  {
    v14 = 0;
  }
  if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_AND_TRACE_SF_qLidIIIII(
      (__int64)WPP_GLOBAL_Control->AttachedDevice,
      v14,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      *(_QWORD *)(a1 + 680),
      v19,
      v20,
      v21,
      v22);
  HidpWppDumpFdoPowerData(a1, *(_QWORD *)(a1 + 680), a1 + 1728);
  result = (__int64)HidpWppDumpFdoPowerTracker(a1, *(_QWORD *)(a1 + 680));
  v18 = *(PVOID *)(a1 + 152);
  if ( !v18 || (result = (__int64)MmBadPointer, v18 == MmBadPointer) )
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (result = HIDWORD(WPP_GLOBAL_Control->Timer), (result & 2) == 0)
      || BYTE1(WPP_GLOBAL_Control->Timer) < 4u )
    {
      v1 = 0;
    }
    if ( v1 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v16) = v1;
      LOBYTE(v17) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      return WPP_RECORDER_AND_TRACE_SF_(WPP_GLOBAL_Control->AttachedDevice, v16, v17, *(_QWORD *)(a1 + 680), v19, 2, 86);
    }
  }
  else if ( *(_DWORD *)(a1 + 168) )
  {
    do
      result = (__int64)HidpWppDumpCollection(a1, *(_QWORD *)(a1 + 152) + 424LL * v3++);
    while ( v3 < *(_DWORD *)(a1 + 168) );
  }
  return result;
}
