/*
 * XREFs of xxxUserChangeDisplaySettings
 * Callers:
 *     NtUserChangeDisplaySettings
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333333333@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@U2@U?$_tlgWrapperByVal@$07@@U3@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@44AEBU?$_tlgWrapperByVal@$07@@5AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ??0?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ??1?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     ?xxxUserChangeDisplaySettingsInternal@@YAJPEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAUtagDESKTOP@@KPEAXW4_MODE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     DrvDxgkWriteDiagEntry
 *     GreDeleteFastMutex
 *     memmove
 */

__int64 __fastcall xxxUserChangeDisplaySettings(
        _OWORD *a1,
        volatile void *a2,
        struct tagDESKTOP *a3,
        unsigned int a4,
        void *a5,
        enum _MODE a6,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a7)
{
  struct _UNICODE_STRING *v8; // r14
  char *v9; // rsi
  int v10; // edx
  __int64 v11; // r13
  SIZE_T v12; // r15
  USHORT v13; // r12
  SIZE_T v14; // rdi
  __int64 v15; // rcx
  __int64 v16; // rdx
  unsigned int v17; // ebx
  struct tagTHREADINFO *BugCheckParameter4; // rax
  struct tagTHREADINFO *v19; // rax
  size_t v20; // rdi
  size_t v21; // r12
  struct tagTHREADINFO *v22; // rax
  struct tagTHREADINFO *v23; // rax
  __int64 v24; // rdx
  unsigned int v26; // r12d
  _DWORD *v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rdi
  int v30; // ecx
  int v31; // eax
  unsigned int v32; // edx
  bool v33; // cf
  int v34; // edx
  PWCH Buffer; // rdx
  WCHAR *v36; // rcx
  WCHAR v37; // ax
  WCHAR *v38; // rax
  ULONG64 v39; // rsi
  unsigned int v40; // r8d
  _BOOL8 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // r9
  __int64 v44; // rdx
  char v45[4]; // [rsp+70h] [rbp-F8h] BYREF
  unsigned int v46; // [rsp+74h] [rbp-F4h] BYREF
  volatile void *v47; // [rsp+78h] [rbp-F0h] BYREF
  unsigned __int16 v48; // [rsp+80h] [rbp-E8h]
  __int16 v49; // [rsp+84h] [rbp-E4h]
  unsigned int v50; // [rsp+88h] [rbp-E0h] BYREF
  int v51; // [rsp+8Ch] [rbp-DCh] BYREF
  void *v52; // [rsp+90h] [rbp-D8h] BYREF
  volatile void *Address; // [rsp+98h] [rbp-D0h] BYREF
  ULONG64 v54; // [rsp+A0h] [rbp-C8h] BYREF
  ULONG_PTR v55[2]; // [rsp+A8h] [rbp-C0h] BYREF
  void (__fastcall *v56)(char *); // [rsp+B8h] [rbp-B0h]
  ULONG_PTR BugCheckParameter2[2]; // [rsp+C0h] [rbp-A8h] BYREF
  void (__fastcall *v58)(char *); // [rsp+D0h] [rbp-98h]
  int v59; // [rsp+D8h] [rbp-90h] BYREF
  struct tagDESKTOP *v60; // [rsp+E0h] [rbp-88h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v61[3]; // [rsp+E8h] [rbp-80h] BYREF
  volatile void *v62[2]; // [rsp+100h] [rbp-68h]
  GUID ActivityId; // [rsp+110h] [rbp-58h] BYREF

  v46 = a4;
  v60 = a3;
  Address = a1;
  v47 = a2;
  v52 = a5;
  v61[0] = a7;
  ActivityId = 0LL;
  v54 = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
  v8 = 0LL;
  v9 = 0LL;
  Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2);
  Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>((__int64)v55);
  if ( Address )
  {
    v11 = (unsigned int)(v10 + 16);
    v12 = (unsigned int)(v10 + 1);
    v61[1] = (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)v12;
    ProbeForRead(Address, v12, v10 + 1);
    *(_OWORD *)v62 = *a1;
    v13 = (USHORT)v62[0];
    v14 = LOWORD(v62[0]);
    v8 = (struct _UNICODE_STRING *)Win32AllocPoolWithQuotaZInitImpl(v15, LOWORD(v62[0]) + 18LL, 1936876615LL);
    v17 = -1;
    if ( !v8 )
    {
      goto LABEL_16;
    }
    if ( v58 != (void (__fastcall *)(char *))-1LL )
    {
      BugCheckParameter4 = PtiCurrent();
      KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, (ULONG_PTR)v8, (ULONG_PTR)BugCheckParameter4);
    }
    v19 = PtiCurrent();
    BugCheckParameter2[0] = *((_QWORD *)v19 + 47);
    *((_QWORD *)v19 + 47) = BugCheckParameter2;
    BugCheckParameter2[1] = (ULONG_PTR)v8;
    v58 = GreDeleteFastMutex;
    v8->Buffer = &v8[1].Length;
    v8->Length = v13;
    v8->MaximumLength = v13 + 2;
    LOWORD(v10) = 0;
    if ( v13 )
    {
      ProbeForRead(v62[1], v14, v12);
      memmove(v8->Buffer, (const void *)v62[1], v14);
      LOWORD(v10) = 0;
    }
    v8->Buffer[v14 >> 1] = 0;
  }
  else
  {
    v11 = 16LL;
    v12 = 1LL;
    v17 = -1;
  }
  if ( v47 )
  {
    v48 = v10;
    v49 = v10;
    v61[2] = (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)v12;
    ProbeForRead(v47, v12, 4u);
    v48 = *((_WORD *)v47 + 34);
    v20 = v48;
    v21 = *((unsigned __int16 *)v47 + 35);
    v49 = *((_WORD *)v47 + 35);
    if ( (unsigned __int16)(v48 - 188) > 0x20u )
    {
      v17 = -2;
    }
    else
    {
      v9 = (char *)Win32AllocPoolWithQuotaZInitImpl(188LL, v21 + 220, 1936876615LL);
      if ( v9 )
      {
        if ( v56 != (void (__fastcall *)(char *))-1LL )
        {
          v22 = PtiCurrent();
          KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)v55, (ULONG_PTR)v9, (ULONG_PTR)v22);
        }
        v23 = PtiCurrent();
        v55[0] = *((_QWORD *)v23 + 47);
        *((_QWORD *)v23 + 47) = v55;
        v55[1] = (ULONG_PTR)v9;
        v56 = GreDeleteFastMutex;
        ProbeForRead(v47, (unsigned int)(v20 + v21), 4u);
        memmove(v9, (const void *)v47, v20);
        memmove(v9 + 220, (char *)v47 + v20, v21);
        *((_WORD *)v9 + 34) = 220;
        *((_WORD *)v9 + 35) = v21;
        goto LABEL_17;
      }
    }
LABEL_16:
    Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)v55, v16);
    Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2, v24);
    return v17;
  }
LABEL_17:
  v26 = xxxUserChangeDisplaySettingsInternal(v8, (struct _devicemodeW *)v9, v60, v46, v52, a6, v61[0]);
  v27 = Win32AllocPoolZInitImpl(256LL, 0x90uLL, 1682142037LL);
  v29 = (__int64)v27;
  if ( v27 )
  {
    *v27 = 4;
    v27[1] = 144;
    v27[10] = 0;
    *((_QWORD *)v27 + 4) = 0LL;
    *((_QWORD *)v27 + 1) = 0LL;
    *((_OWORD *)v27 + 1) = 0LL;
    *((_QWORD *)v27 + 7) = v54;
    if ( !v47 || (v30 = v12, !v9) )
    {
      v30 = 0;
    }
    v27[35] = v30 | v27[35] & 0xFFFFFFFE;
    if ( !Address || !v8 || !v8->Length || (v31 = 2, !v8->Buffer) )
    {
      v31 = 0;
    }
    v32 = (a6 == KernelMode ? 4 : 0) | v31 & 0xFFFFFFF3 | *(_DWORD *)(v29 + 140) & 0xFFFFFFF1;
    v33 = v52 != 0LL;
    v52 = (void *)-(__int64)v52;
    v34 = (v33 ? 0 : 8) | v32;
    *(_DWORD *)(v29 + 140) = v34;
    *(_DWORD *)(v29 + 48) = v46;
    *(_DWORD *)(v29 + 52) = v26;
    if ( (v34 & 2) != 0 )
    {
      Buffer = v8->Buffer;
      v36 = (WCHAR *)(v29 + 108);
      do
      {
        if ( v11 == -2147483630 )
        {
          break;
        }
        v37 = *Buffer;
        if ( !*Buffer )
        {
          break;
        }
        ++Buffer;
        *v36++ = v37;
        v11 -= v12;
      }
      while ( v11 );
      v38 = v36 - 1;
      if ( v11 )
      {
        v38 = v36;
      }
      *v38 = 0;
      if ( !v11 )
      {
        *(_WORD *)(v29 + 108) = 0;
      }
    }
    if ( ((unsigned __int8)*(_DWORD *)(v29 + 140) & (unsigned __int8)v12) != 0 && *((_WORD *)v9 + 34) >= 0xB4u )
    {
      *(_DWORD *)(v29 + 64) = *((_DWORD *)v9 + 18);
      *(_QWORD *)(v29 + 68) = *(_QWORD *)(v9 + 76);
      *(_DWORD *)(v29 + 76) = *((_DWORD *)v9 + 42);
      *(_DWORD *)(v29 + 80) = *((_DWORD *)v9 + 43);
      *(_DWORD *)(v29 + 84) = *((_DWORD *)v9 + 44);
      *(_DWORD *)(v29 + 88) = *((_DWORD *)v9 + 46);
      *(_DWORD *)(v29 + 92) = *((unsigned __int16 *)v9 + 35);
      *(_DWORD *)(v29 + 96) = *((_DWORD *)v9 + 21);
      *(_DWORD *)(v29 + 100) = *((_DWORD *)v9 + 22);
      *(_DWORD *)(v29 + 104) = *((_DWORD *)v9 + 45);
    }
    DrvDxgkWriteDiagEntry(v29);
    v39 = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
    EtwActivityIdControl(3u, &ActivityId);
    v40 = dword_1402ABEB0;
    if ( (unsigned int)dword_1402ABEB0 > 5 && tlgKeywordOn((__int64)&dword_1402ABEB0, 0x200000000004LL) )
    {
      v45[0] = a6;
      Address = (volatile void *)v39;
      v52 = (void *)v54;
      v50 = v26;
      v41 = v47 == 0LL;
      v51 = v47 == 0LL;
      v47 = (volatile void *)(v29 + 108);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
        v41,
        byte_140284433,
        &ActivityId,
        0LL,
        (const WCHAR **)&v47,
        (__int64)&v51,
        (__int64)&v46,
        (__int64)&v50,
        (__int64)&v52,
        (__int64)&Address,
        (__int64)v45);
      v40 = dword_1402ABEB0;
    }
    if ( ((unsigned __int8)*(_DWORD *)(v29 + 140) & (unsigned __int8)v12) != 0
      && v40 > 5
      && tlgKeywordOn((__int64)&dword_1402ABEB0, 0x200000000004LL) )
    {
      v51 = *(_DWORD *)(v29 + 104);
      v50 = *(_DWORD *)(v29 + 100);
      v46 = *(_DWORD *)(v29 + 96);
      v59 = *(_DWORD *)(v29 + 92);
      LODWORD(v60) = *(_DWORD *)(v29 + 88);
      LODWORD(v61[0]) = *(_DWORD *)(v29 + 84);
      LODWORD(v54) = *(_DWORD *)(v29 + 80);
      LODWORD(v52) = *(_DWORD *)(v29 + 72);
      LODWORD(Address) = *(_DWORD *)(v29 + 68);
      LODWORD(v47) = *(_DWORD *)(v29 + 64);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v42,
        byte_1402843A6,
        &ActivityId,
        v43,
        (__int64)&v47,
        (__int64)&Address,
        (__int64)&v52,
        (__int64)&v54,
        (__int64)v61,
        (__int64)&v60,
        (__int64)&v59,
        (__int64)&v46,
        (__int64)&v50,
        (__int64)&v51);
    }
    GreDeleteFastMutex((char *)v29);
  }
  Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)v55, v28);
  Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2, v44);
  return v26;
}
