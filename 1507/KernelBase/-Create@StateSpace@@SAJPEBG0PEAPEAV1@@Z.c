/*
 * XREFs of ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x1800381B8
 * Callers:
 *     ?CreateWithSid@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x180005A3C (-CreateWithSid@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z.c)
 *     ?Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x180037D78 (-Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z.c)
 *     OpenStateExplicitForUserSidString @ 0x18006D450 (OpenStateExplicitForUserSidString.c)
 * Callees:
 *     AppContainerLookupMoniker @ 0x1800305B0 (AppContainerLookupMoniker.c)
 *     ?StringCchCopyW@CommonHelper@@SA?BJPEAGIPEBG@Z @ 0x18003840C (-StringCchCopyW@CommonHelper@@SA-BJPEAGIPEBG@Z.c)
 *     ?StringCchLengthW@CommonHelper@@SA?BJPEBG_KPEAI@Z @ 0x1800384AC (-StringCchLengthW@CommonHelper@@SA-BJPEBG_KPEAI@Z.c)
 *     ?PackageNameAndPublisherIdFromFamilyName@Internal@ARI@@YAJPEBGPEAIPEAG12@Z @ 0x1800389C8 (-PackageNameAndPublisherIdFromFamilyName@Internal@ARI@@YAJPEBGPEAIPEAG12@Z.c)
 *     ??0StateSpace@@AEAA@XZ @ 0x18003A850 (--0StateSpace@@AEAA@XZ.c)
 *     ??_GStateSpace@@QEAAPEAXI@Z @ 0x18003B284 (--_GStateSpace@@QEAAPEAXI@Z.c)
 *     ?GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z @ 0x18003B3AC (-GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18005E3D4 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

__int64 __fastcall StateSpace::Create(const unsigned __int16 *a1, const unsigned __int16 *a2, struct StateSpace **a3)
{
  unsigned int v6; // ebx
  StateSpace *Heap; // rax
  StateSpace *v8; // rdi
  unsigned int v9; // ebx
  unsigned __int16 *v10; // rax
  unsigned int v11; // edx
  unsigned int v12; // ebx
  unsigned int v13; // ebx
  unsigned __int16 *v14; // rax
  ARI::Internal *v15; // rcx
  unsigned int v16; // eax
  unsigned int *v17; // rax
  void *v18; // rcx
  unsigned int v19; // r8d
  int AppContainerSid; // eax
  unsigned __int16 *v22; // [rsp+28h] [rbp-D8h]
  unsigned __int16 *v23; // [rsp+28h] [rbp-D8h]
  unsigned int v24; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v25[2]; // [rsp+34h] [rbp-CCh] BYREF
  unsigned __int16 v26[2]; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v27; // [rsp+3Ch] [rbp-C4h] BYREF
  enum _APPCONTAINER_SID_TYPE v28[4]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v29[80]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v30[28]; // [rsp+A0h] [rbp-60h] BYREF

  v27 = 0;
  *(_DWORD *)v26 = 0;
  *(_DWORD *)v25 = 0;
  v24 = 0;
  v6 = CommonHelper::StringCchLengthW(a2, 0x41uLL, &v24);
  if ( !v6 )
  {
    if ( v24 > 0x40 )
      return 87;
    Heap = (StateSpace *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0xB0uLL);
    if ( Heap )
      v8 = StateSpace::StateSpace(Heap);
    else
      v8 = 0LL;
    if ( !v8 )
    {
      v6 = 14;
      Logging::LogEvent(&APPMODELSTATE_OUT_OF_MEMORY_EVENT);
      return v6;
    }
    CommonHelper::StringCchLengthW(a1, 0x7FFFFFFFuLL, &v27);
    v9 = v27 + 1;
    v10 = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (v27 + 1));
    *((_QWORD *)v8 + 2) = v10;
    if ( !v10 )
    {
      v6 = 87;
      goto LABEL_20;
    }
    v6 = CommonHelper::StringCchCopyW(v10, v9, a1);
    if ( !v6 )
    {
      v12 = v24;
      *((_DWORD *)v8 + 13) = v27;
      v13 = v12 + 1;
      v14 = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v13);
      *((_QWORD *)v8 + 3) = v14;
      if ( !v14 )
        goto LABEL_27;
      v6 = CommonHelper::StringCchCopyW(v14, v13, a2);
      if ( v6 )
        goto LABEL_20;
      v15 = (ARI::Internal *)*((_QWORD *)v8 + 3);
      *((_DWORD *)v8 + 8) = v24;
      v16 = ARI::Internal::PackageNameAndPublisherIdFromFamilyName(v15, v26, 0LL, v25, 0LL, v22);
      v6 = v16;
      if ( !v16 )
        goto LABEL_28;
      if ( v16 != 122 )
        goto LABEL_19;
      if ( *(_DWORD *)v26 > 0x33u )
      {
LABEL_28:
        v6 = -2147418113;
        goto LABEL_20;
      }
      v17 = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * *(unsigned int *)v25);
      *((_QWORD *)v8 + 5) = v17;
      if ( !v17 )
      {
LABEL_27:
        v6 = 14;
        Logging::LogEvent(&APPMODELSTATE_OUT_OF_MEMORY_EVENT);
        goto LABEL_20;
      }
      v6 = ARI::Internal::PackageNameAndPublisherIdFromFamilyName(*((ARI::Internal **)v8 + 3), v26, v30, v25, v17, v23);
      if ( !v6 )
      {
        *((_DWORD *)v8 + 12) = *(_DWORD *)v25 - 1;
        AppContainerSid = Common::SidHelper::GetAppContainerSid(v18, v28, v19, v29);
        if ( AppContainerSid >= 0 )
        {
          if ( v28[0] != ChildAppContainerSidType
            || (*(_DWORD *)v8 = 1,
                AppContainerSid = AppContainerLookupMoniker(v29, (_QWORD *)v8 + 1),
                AppContainerSid >= 0) )
          {
LABEL_17:
            *a3 = v8;
            return v6;
          }
        }
        v6 = (unsigned __int16)AppContainerSid;
        if ( (AppContainerSid & 0x1FFF0000) != 0x70000 )
          v6 = 1359;
LABEL_19:
        if ( v6 )
          goto LABEL_20;
        goto LABEL_17;
      }
    }
LABEL_20:
    StateSpace::`scalar deleting destructor'(v8, v11);
  }
  return v6;
}
