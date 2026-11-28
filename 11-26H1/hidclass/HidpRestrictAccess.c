/*
 * XREFs of HidpRestrictAccess @ 0x1800097D0
 * Callers:
 *     HidpPdoSetProperties @ 0x18003FE34 (HidpPdoSetProperties.c)
 * Callees:
 *     GetHidclassCollection @ 0x180009FD0 (GetHidclassCollection.c)
 *     GetCollectionDesc @ 0x18000A1E0 (GetCollectionDesc.c)
 *     HidpGetFunctionDriverType @ 0x18000A250 (HidpGetFunctionDriverType.c)
 *     HidpGetFilterDriverTypes @ 0x18000A378 (HidpGetFilterDriverTypes.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdq @ 0x18000A740 (WPP_RECORDER_AND_TRACE_SF_qdq.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqL @ 0x180014110 (WPP_RECORDER_AND_TRACE_SF_qdqL.c)
 */

__int64 __fastcall HidpRestrictAccess(__int64 a1)
{
  __int64 v1; // rdx
  int v3; // r15d
  int FunctionDriverType; // ebp
  char v5; // r13
  __int64 v6; // rbx
  __int64 HidclassCollection; // rax
  __int64 v8; // rdx
  __int64 v9; // rdi
  unsigned __int16 *CollectionDesc; // rax
  __int64 v11; // r8
  unsigned int v12; // ecx
  bool v13; // di
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  bool v16; // zf
  unsigned int v17; // ecx
  bool v18; // zf
  char v19; // r10
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rdx
  PDEVICE_OBJECT v23; // rcx
  unsigned int v24; // ecx
  unsigned int v25; // ecx
  __int64 v26; // rdx
  __int64 v27; // rax
  __int16 v29; // [rsp+30h] [rbp-78h]
  __int64 v30; // [rsp+40h] [rbp-68h]
  int v31; // [rsp+48h] [rbp-60h]
  __int64 v32; // [rsp+50h] [rbp-58h]
  char v33; // [rsp+58h] [rbp-50h]
  __int128 v34[4]; // [rsp+60h] [rbp-48h] BYREF
  int v35; // [rsp+B0h] [rbp+8h] BYREF
  __int64 v36; // [rsp+B8h] [rbp+10h]
  __int64 v37; // [rsp+C0h] [rbp+18h]

  v1 = *(unsigned int *)(a1 + 8);
  v3 = 0;
  FunctionDriverType = 0;
  v35 = 0;
  v5 = 0;
  v36 = *(_QWORD *)(a1 + 64);
  v6 = v36 + 32;
  HidclassCollection = GetHidclassCollection(v36 + 32, v1);
  v8 = *(unsigned int *)(a1 + 8);
  v9 = HidclassCollection;
  v37 = HidclassCollection;
  CollectionDesc = (unsigned __int16 *)GetCollectionDesc(v6, v8);
  if ( v9 && CollectionDesc )
  {
    v12 = *CollectionDesc;
    v13 = 1;
    if ( v12 > 0xD )
    {
      v24 = v12 - 32;
      if ( !v24 )
        goto LABEL_16;
      v25 = v24 - 108;
      if ( !v25 )
        goto LABEL_16;
      v17 = v25 - 1;
      v16 = v17 == 0;
    }
    else
    {
      if ( v12 == 13 || !*CollectionDesc )
        goto LABEL_16;
      v14 = v12 - 1;
      if ( !v14 )
      {
        switch ( CollectionDesc[1] )
        {
          case 2u:
            goto LABEL_16;
          case 4u:
          case 5u:
            v5 = 1;
            goto LABEL_16;
          case 6u:
          case 7u:
LABEL_16:
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
              || (v19 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 4u) )
            {
              v19 = 0;
            }
            if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v20 = *(_QWORD *)(a1 + 64);
              v21 = *(_QWORD *)(v20 + 32);
              LOBYTE(v20) = v19;
              LOBYTE(v11) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
              WPP_RECORDER_AND_TRACE_SF_qdq(
                WPP_GLOBAL_Control->AttachedDevice,
                v20,
                v11,
                *(_QWORD *)(v36 + 704),
                4,
                2,
                11,
                (__int64)&WPP_b44b9c582a6d3a011072db7b2d15a10e_Traceguids,
                v21,
                *(_DWORD *)(a1 + 8),
                *(_QWORD *)(a1 + 48));
            }
            if ( !v5 )
              return (unsigned int)FunctionDriverType;
            goto LABEL_24;
        }
        v18 = CollectionDesc[1] == 128;
LABEL_37:
        if ( !v18 )
        {
          FunctionDriverType = HidpGetFunctionDriverType(
                                 a1,
                                 &v35,
                                 v11,
                                 &WPP_b44b9c582a6d3a011072db7b2d15a10e_Traceguids);
          if ( FunctionDriverType < 0 )
            return (unsigned int)FunctionDriverType;
          if ( !*(_DWORD *)(a1 + 344) )
          {
            FunctionDriverType = HidpGetFilterDriverTypes(a1, &v35);
            if ( FunctionDriverType < 0 )
              return (unsigned int)FunctionDriverType;
          }
          v3 = v35;
LABEL_24:
          LOBYTE(v35) = -(v3 != 0);
          v34[0] = *(_OWORD *)(v37 + 256);
          FunctionDriverType = IoSetDeviceInterfacePropertyData(
                                 v34,
                                 &DEVPKEY_DeviceInterface_Restricted,
                                 0LL,
                                 0LL,
                                 17,
                                 1,
                                 &v35);
          if ( FunctionDriverType >= 0 )
          {
            if ( v3 )
            {
              if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
                || BYTE1(WPP_GLOBAL_Control->Timer) < 4u )
              {
                v13 = 0;
              }
              if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v26 = *(_QWORD *)(a1 + 64);
                v27 = *(_QWORD *)(v26 + 32);
                LOBYTE(v26) = v13;
                LOBYTE(v11) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                WPP_RECORDER_AND_TRACE_SF_qdqL(
                  WPP_GLOBAL_Control->AttachedDevice,
                  v26,
                  v11,
                  *(_QWORD *)(v36 + 704),
                  4,
                  2,
                  13,
                  (__int64)&WPP_b44b9c582a6d3a011072db7b2d15a10e_Traceguids,
                  v27,
                  *(_DWORD *)(a1 + 8),
                  *(_QWORD *)(a1 + 48),
                  v3);
              }
            }
          }
          else
          {
            v23 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
              || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
            {
              v13 = 0;
            }
            LOBYTE(v11) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v33 = FunctionDriverType;
              v32 = *(_QWORD *)(a1 + 48);
              v31 = *(_DWORD *)(a1 + 8);
              v30 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL);
              v29 = 12;
LABEL_58:
              LOBYTE(v22) = v13;
              WPP_RECORDER_AND_TRACE_SF_qdqL(
                v23->AttachedDevice,
                v22,
                v11,
                *(_QWORD *)(v36 + 704),
                2,
                2,
                v29,
                (__int64)&WPP_b44b9c582a6d3a011072db7b2d15a10e_Traceguids,
                v30,
                v31,
                v32,
                v33);
              return (unsigned int)FunctionDriverType;
            }
          }
          return (unsigned int)FunctionDriverType;
        }
        goto LABEL_16;
      }
      v15 = v14 - 6;
      if ( !v15 )
        goto LABEL_16;
      v17 = v15 - 4;
      v16 = v17 == 0;
    }
    if ( v16 )
      goto LABEL_16;
    v18 = v17 == 1;
    goto LABEL_37;
  }
  FunctionDriverType = -1073741438;
  v23 = WPP_GLOBAL_Control;
  v13 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
     && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
     && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
  LOBYTE(v11) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v22 = *(_QWORD *)(a1 + 64);
    v33 = -126;
    v32 = *(_QWORD *)(a1 + 48);
    v31 = *(_DWORD *)(a1 + 8);
    v30 = *(_QWORD *)(v22 + 32);
    v29 = 10;
    goto LABEL_58;
  }
  return (unsigned int)FunctionDriverType;
}
