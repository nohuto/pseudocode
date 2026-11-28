/*
 * XREFs of HidpFdoInitializeCollection @ 0x180040B08
 * Callers:
 *     HidpFdoInitializeDevice @ 0x180018F9C (HidpFdoInitializeDevice.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qL @ 0x18000E120 (WPP_RECORDER_AND_TRACE_SF_qL.c)
 *     HidpGetCollectionInformation @ 0x18000F870 (HidpGetCollectionInformation.c)
 */

__int64 __fastcall HidpFdoInitializeCollection(_QWORD *a1, unsigned int a2)
{
  __int64 v2; // r8
  __int64 v4; // rdi
  char v5; // si
  __int64 v6; // rbx
  __int16 v7; // ax
  __int16 v8; // cx
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  unsigned int v11; // edx
  int v12; // edx
  int CollectionInformation; // ebx
  int v14; // r8d
  unsigned int v16; // [rsp+68h] [rbp+10h] BYREF

  v2 = a1[20];
  v4 = a1[19];
  v5 = 1;
  v6 = 424LL * a2;
  *(_DWORD *)(v6 + v4) = *(unsigned __int8 *)(v2 + 40LL * a2 + 4);
  *(_DWORD *)(v6 + v4 + 4) = a2;
  v7 = *(_WORD *)(v2 + 40LL * a2);
  *(_WORD *)(v6 + v4 + 8) = v7;
  v8 = *(_WORD *)(v2 + 40LL * a2 + 2);
  *(_WORD *)(v6 + v4 + 10) = v8;
  *(_DWORD *)(v6 + v4 + 12) = 0;
  if ( v7 == 1 )
  {
    if ( (unsigned __int16)(v8 - 1) <= 1u )
    {
      *(_DWORD *)(v6 + v4 + 12) = 1;
    }
    else if ( (unsigned __int16)(v8 - 6) <= 1u )
    {
      *(_DWORD *)(v6 + v4 + 12) = 2;
    }
  }
  v9 = (_QWORD *)(v6 + v4 + 24);
  v9[1] = v9;
  *v9 = v9;
  v10 = (_QWORD *)(v6 + v4 + 48);
  v10[1] = v10;
  *v10 = v10;
  *(_DWORD *)(v6 + v4 + 64) = 0;
  KeInitializeSpinLock((PKSPIN_LOCK)(v6 + v4 + 40));
  KeInitializeSpinLock((PKSPIN_LOCK)(v6 + v4 + 328));
  KeInitializeSpinLock((PKSPIN_LOCK)(v6 + v4 + 344));
  v11 = *(_DWORD *)(v6 + v4);
  *(_DWORD *)(v6 + v4 + 336) = 0;
  *(_QWORD *)(v6 + v4 + 360) = 864000000000LL;
  *(_QWORD *)(v6 + v4 + 368) = 864000000000LL;
  *(_QWORD *)(v6 + v4 + 72) = 864000000000LL;
  v16 = 12;
  CollectionInformation = HidpGetCollectionInformation((__int64)a1, v11, (void *)(v6 + v4 + 288), &v16);
  if ( CollectionInformation < 0 )
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      v5 = 0;
    }
    if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v12) = v5;
      LOBYTE(v14) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qL(
        WPP_GLOBAL_Control->AttachedDevice,
        v12,
        v14,
        a1[84],
        2,
        2,
        18,
        (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
        *a1,
        CollectionInformation);
    }
  }
  return (unsigned int)CollectionInformation;
}
