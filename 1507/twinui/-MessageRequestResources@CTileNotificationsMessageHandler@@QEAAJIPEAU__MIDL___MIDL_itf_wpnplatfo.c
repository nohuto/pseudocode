/*
 * XREFs of ?MessageRequestResources@CTileNotificationsMessageHandler@@QEAAJIPEAU__MIDL___MIDL_itf_wpnplatform_0000_0008_0004@@@Z @ 0x18033E8C4
 * Callers:
 *     ?BeginGetResources@CTileNotifications@@UEAAJIPEAU__MIDL___MIDL_itf_wpnplatform_0000_0008_0004@@@Z @ 0x18033D170 (-BeginGetResources@CTileNotifications@@UEAAJIPEAU__MIDL___MIDL_itf_wpnplatform_0000_0008_0004@@@.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18012739C (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z @ 0x1801273D0 (-_EnsureCapacity@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardComp.c)
 *     Template_zqzz @ 0x18031410C (Template_zqzz.c)
 *     ?_StringFromStringArray@CTileNotificationsMessageHandler@@AEAAJIPEBQEBGPEAPEAG@Z @ 0x18033FA10 (-_StringFromStringArray@CTileNotificationsMessageHandler@@AEAAJIPEBQEBGPEAPEAG@Z.c)
 *     ?_StringFromUINTArray@CTileNotificationsMessageHandler@@AEAAJIPEBIPEAPEAG@Z @ 0x18033FAC8 (-_StringFromUINTArray@CTileNotificationsMessageHandler@@AEAAJIPEBIPEAPEAG@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CTileNotificationsMessageHandler::MessageRequestResources(
        CTileNotificationsMessageHandler *this,
        unsigned int a2,
        struct __MIDL___MIDL_itf_wpnplatform_0000_0008_0004 *a3)
{
  HWND v3; // rcx
  struct __MIDL___MIDL_itf_wpnplatform_0000_0008_0004 *v4; // r13
  unsigned __int64 v5; // rdi
  void *v6; // r8
  int v7; // ebx
  unsigned __int64 v8; // r12
  __int128 v9; // xmm0
  __int64 v10; // rsi
  const unsigned int *v11; // r15
  __int128 v12; // xmm1
  unsigned __int16 *v13; // r14
  __int64 v14; // rdi
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rcx
  __int64 v17; // r12
  unsigned int v18; // r13d
  int v19; // eax
  unsigned int *v20; // rax
  int v21; // eax
  unsigned __int16 *v22; // rcx
  CTileNotificationsMessageHandler *v23; // rcx
  CTileNotificationsMessageHandler *v24; // rcx
  __int64 v25; // rcx
  unsigned __int16 *v27; // [rsp+30h] [rbp-69h] BYREF
  __int64 v28; // [rsp+38h] [rbp-61h]
  __int64 v29; // [rsp+40h] [rbp-59h]
  __int64 v30; // [rsp+48h] [rbp-51h]
  const unsigned int *v31; // [rsp+50h] [rbp-49h] BYREF
  __int64 v32; // [rsp+58h] [rbp-41h]
  __int64 v33; // [rsp+60h] [rbp-39h]
  __int64 v34; // [rsp+68h] [rbp-31h]
  unsigned __int16 *v35; // [rsp+70h] [rbp-29h] BYREF
  __int64 v36; // [rsp+78h] [rbp-21h]
  __int64 v37; // [rsp+80h] [rbp-19h]
  unsigned __int64 v38; // [rsp+88h] [rbp-11h]
  __int128 v39; // [rsp+90h] [rbp-9h]
  __int128 v40; // [rsp+A0h] [rbp+7h]
  __int64 v41; // [rsp+100h] [rbp+67h]
  unsigned int Error; // [rsp+108h] [rbp+6Fh]
  struct __MIDL___MIDL_itf_wpnplatform_0000_0008_0004 *v43; // [rsp+110h] [rbp+77h]
  __int64 v44; // [rsp+118h] [rbp+7Fh]

  v43 = a3;
  v3 = (HWND)*((_QWORD *)this + 2);
  v4 = a3;
  v5 = a2;
  v38 = a2;
  if ( PostMessageW(v3, 0x403u, (WPARAM)a3, a2) )
    Error = 0;
  else
    Error = ResultFromKnownLastError();
  if ( dword_18072A1E4
    && (unsigned __int8)(byte_18072A1E8 - 1) > 2u
    && qword_18072A1D0 < 0
    && (qword_18072A1D8 & 0x8000000000000000uLL) == qword_18072A1D8 )
  {
    v7 = 0;
    v8 = 0LL;
    v44 = 0LL;
    do
    {
      if ( v8 >= v5 )
        break;
      v9 = *(_OWORD *)v4;
      v10 = 0LL;
      v11 = 0LL;
      v12 = *((_OWORD *)v4 + 1);
      v33 = 0LL;
      v13 = 0LL;
      v34 = 0LL;
      v14 = 0LL;
      v29 = 0LL;
      v15 = 0LL;
      v30 = 0LL;
      v31 = 0LL;
      v32 = 0LL;
      v27 = 0LL;
      v28 = 0LL;
      v41 = 0LL;
      v39 = v9;
      v40 = v12;
      v16 = (unsigned int)v40;
      v17 = *((_QWORD *)&v40 + 1);
      do
      {
        if ( v15 >= v16 )
          break;
        v18 = *(_DWORD *)v17;
        v7 = 0;
        if ( v10 == v34 )
        {
          v19 = CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
                  (__int64)&v31,
                  v10 + 1,
                  v6);
          v10 = v32;
          v7 = v19;
          v11 = v31;
          if ( v19 < 0 )
            continue;
        }
        v32 = ++v10;
        v20 = (unsigned int *)&v11[v10 - 1];
        if ( v20 )
          *v20 = v18;
        if ( v7 >= 0 )
        {
          v7 = 0;
          if ( v14 != v30
            || (v21 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                        &v27,
                        v14 + 1),
                v14 = v28,
                v7 = v21,
                v13 = v27,
                v21 >= 0) )
          {
            v28 = ++v14;
            v22 = &v13[4 * v14 - 4];
            if ( v22 )
              *(_QWORD *)v22 = *(_QWORD *)(v17 + 8);
          }
        }
        v17 += 16LL;
        v16 = (unsigned int)v40;
        v15 = ++v41;
      }
      while ( v7 >= 0 );
      if ( v7 >= 0 )
      {
        v27 = 0LL;
        v28 = 0LL;
        v29 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
        v28 = -1LL;
        v29 = -1LL;
        v7 = CTileNotificationsMessageHandler::_StringFromUINTArray(v23, v10, v11, &v27);
        if ( v7 >= 0 )
        {
          v35 = 0LL;
          v36 = 0LL;
          v37 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
          v36 = -1LL;
          v37 = -1LL;
          v7 = CTileNotificationsMessageHandler::_StringFromStringArray(
                 v24,
                 v14,
                 (const unsigned __int16 *const *)v13,
                 &v35);
          if ( v7 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
            Template_zqzz(v25, &TileNotifications_RequestResource, (const wchar_t *)v39, SDWORD2(v39), v27, v35);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
      }
      if ( v13 )
        CoTaskMemFree(v13);
      CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v31);
      v5 = v38;
      v8 = v44 + 1;
      v4 = (struct __MIDL___MIDL_itf_wpnplatform_0000_0008_0004 *)((char *)v43 + 32);
      ++v44;
      v43 = (struct __MIDL___MIDL_itf_wpnplatform_0000_0008_0004 *)((char *)v43 + 32);
    }
    while ( v7 >= 0 );
  }
  return Error;
}
