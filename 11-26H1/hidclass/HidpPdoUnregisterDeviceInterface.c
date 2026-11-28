/*
 * XREFs of HidpPdoUnregisterDeviceInterface @ 0x180041184
 * Callers:
 *     HidpPdoPnp @ 0x18003D980 (HidpPdoPnp.c)
 * Callees:
 *     GetHidclassCollection @ 0x180009FD0 (GetHidclassCollection.c)
 *     GetCollectionDesc @ 0x18000A1E0 (GetCollectionDesc.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqL @ 0x180014110 (WPP_RECORDER_AND_TRACE_SF_qdqL.c)
 *     WPP_RECORDER_AND_TRACE_SF_qLL @ 0x180015900 (WPP_RECORDER_AND_TRACE_SF_qLL.c)
 */

__int64 __fastcall HidpPdoUnregisterDeviceInterface(__int64 a1)
{
  __int64 v1; // r15
  NTSTATUS v3; // esi
  _UNICODE_STRING *HidclassCollection; // r13
  __int64 CollectionDesc; // rax
  char v6; // di
  wchar_t *Buffer; // rcx
  char v8; // dl
  char v9; // dl
  wchar_t *v10; // rcx
  char v11; // di
  __int64 v13; // [rsp+48h] [rbp-40h]
  __int64 v14; // [rsp+58h] [rbp-30h]

  v1 = *(_QWORD *)(a1 + 64);
  v3 = 0;
  HidclassCollection = (_UNICODE_STRING *)GetHidclassCollection(v1 + 32, *(unsigned int *)(a1 + 8));
  CollectionDesc = GetCollectionDesc(v1 + 32, *(_DWORD *)(a1 + 8));
  if ( HidclassCollection && CollectionDesc )
  {
    v6 = 1;
    Buffer = HidclassCollection[16].Buffer;
    if ( Buffer && Buffer != MmBadPointer )
    {
      v3 = IoSetDeviceInterfaceState(HidclassCollection + 16, 0);
      if ( v3 < 0 )
      {
        v9 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
        if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_AND_TRACE_SF_qdqL(
            (__int64)WPP_GLOBAL_Control->AttachedDevice,
            v9,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            *(_QWORD *)(v1 + 704),
            2u,
            2u,
            0x34u,
            (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
            *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
            *(_DWORD *)(a1 + 8),
            *(_QWORD *)(a1 + 48),
            v3);
      }
      else
      {
        v8 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
        if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_AND_TRACE_SF_qdqL(
            (__int64)WPP_GLOBAL_Control->AttachedDevice,
            v8,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            *(_QWORD *)(v1 + 704),
            4u,
            2u,
            0x33u,
            (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
            *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
            *(_DWORD *)(a1 + 8),
            *(_QWORD *)(a1 + 48),
            v3);
      }
      ExFreePoolWithTag(HidclassCollection[16].Buffer, 0);
      HidclassCollection[16].Buffer = (wchar_t *)MmBadPointer;
    }
    v10 = HidclassCollection[17].Buffer;
    if ( v10 && v10 != MmBadPointer )
    {
      v3 = IoSetDeviceInterfaceState(HidclassCollection + 17, 0);
      if ( v3 < 0 )
      {
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
          || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
        {
          v6 = 0;
        }
        if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v14) = v3;
          LODWORD(v13) = *(_DWORD *)(a1 + 8);
          WPP_RECORDER_AND_TRACE_SF_qdqL(
            (__int64)WPP_GLOBAL_Control->AttachedDevice,
            v6,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            *(_QWORD *)(v1 + 704),
            2u,
            2u,
            0x36u,
            (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
            *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
            v13,
            *(_QWORD *)(a1 + 48),
            v14);
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
          || BYTE1(WPP_GLOBAL_Control->Timer) < 4u )
        {
          v6 = 0;
        }
        if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v14) = v3;
          LODWORD(v13) = *(_DWORD *)(a1 + 8);
          WPP_RECORDER_AND_TRACE_SF_qdqL(
            (__int64)WPP_GLOBAL_Control->AttachedDevice,
            v6,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            *(_QWORD *)(v1 + 704),
            4u,
            2u,
            0x35u,
            (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
            *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
            v13,
            *(_QWORD *)(a1 + 48),
            v14);
        }
      }
      ExFreePoolWithTag(HidclassCollection[17].Buffer, 0);
      HidclassCollection[17].Buffer = (wchar_t *)MmBadPointer;
    }
  }
  else
  {
    v3 = -1073741438;
    v11 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
       && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
       && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
    if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_AND_TRACE_SF_qLL(
        (__int64)WPP_GLOBAL_Control->AttachedDevice,
        v11,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        *(_QWORD *)(v1 + 704),
        2u,
        2u,
        0x32u,
        (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
        *(_QWORD *)(a1 + 48),
        *(_DWORD *)(a1 + 8),
        -1073741438);
  }
  return (unsigned int)v3;
}
