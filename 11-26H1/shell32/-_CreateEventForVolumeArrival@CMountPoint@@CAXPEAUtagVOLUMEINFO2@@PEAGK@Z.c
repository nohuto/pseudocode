/*
 * XREFs of ?_CreateEventForVolumeArrival@CMountPoint@@CAXPEAUtagVOLUMEINFO2@@PEAGK@Z @ 0x1805AA1F4
 * Callers:
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x1805AB020 (-_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18002C4E4 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180064518 (McGenEventWrite_EventWriteTransfer.c)
 *     DPA_InsertPtr @ 0x18007C0A4 (DPA_InsertPtr.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DPA_CreateEx @ 0x180148EC4 (DPA_CreateEx.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_SlashToPound@CMountPoint@@CAIPEBGPEAGK@Z @ 0x1805AAFB4 (-_SlashToPound@CMountPoint@@CAIPEBGPEAGK@Z.c)
 */

void __fastcall CMountPoint::_CreateEventForVolumeArrival(struct tagVOLUMEINFO2 *a1, unsigned __int16 *a2, __int64 a3)
{
  unsigned __int16 *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r8
  unsigned __int16 *v8; // rdi
  HANDLE EventW; // rax
  __int64 v10; // rcx
  _RTL_RUN_ONCE *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  _BYTE v18[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (__int64)a1,
      &Shell32_MountPoint_CreateEventForVolumeArrival_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v18);
  CMountPoint::_SlashToPound((const unsigned __int16 *)a1 + 41, a2, a3);
  v5 = (unsigned __int16 *)operator new(0x210uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v5;
  if ( v5 )
  {
    memset_0(v5, 0, 0x208uLL);
    *((_QWORD *)v8 + 65) = 0LL;
    EventW = CreateEventW(0LL, 1, 0, a2);
    *((_QWORD *)v8 + 65) = EventW;
    if ( EventW )
    {
      StringCchCopyW(v8, 0x104uLL, a2);
      v11 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v10);
      CCritSecDelayInitBase::Enter(v11 + 21);
      if ( !*(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint(v12) + 248) )
      {
        v14 = Global_WindowsStorage_Untyped_MountPoint(v13);
        *(_QWORD *)(v14 + 248) = DPA_CreateEx(4, 0LL);
      }
      if ( *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint(v13) + 248) )
      {
        v16 = Global_WindowsStorage_Untyped_MountPoint(v15);
        DPA_InsertPtr(*(HDPA *)(v16 + 248), 0x7FFFFFFF, v8);
      }
      v17 = Global_WindowsStorage_Untyped_MountPoint(v15);
      LeaveCriticalSection((LPCRITICAL_SECTION)(v17 + 168));
    }
    else
    {
      operator delete(v8, (const struct std::nothrow_t *)0x210);
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      v6,
      &Shell32_MountPoint_CreateEventForVolumeArrival_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v18);
}
