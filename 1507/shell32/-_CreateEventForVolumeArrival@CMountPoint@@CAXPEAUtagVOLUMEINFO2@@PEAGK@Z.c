/*
 * XREFs of ?_CreateEventForVolumeArrival@CMountPoint@@CAXPEAUtagVOLUMEINFO2@@PEAGK@Z @ 0x18040F1B0
 * Callers:
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x1801495B4 (-_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18002EB14 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DPA_InsertPtr @ 0x1800A5B10 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x1800AC390 (DPA_Create.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     ?_SlashToPound@CMountPoint@@CAIPEBGPEAGK@Z @ 0x18040FA3C (-_SlashToPound@CMountPoint@@CAIPEBGPEAGK@Z.c)
 */

void __fastcall CMountPoint::_CreateEventForVolumeArrival(
        struct tagVOLUMEINFO2 *a1,
        unsigned __int16 *a2,
        unsigned int a3)
{
  char *v5; // rdi
  HANDLE EventW; // rax
  __int64 v7; // rcx
  _RTL_RUN_ONCE *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rax

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_MountPoint_CreateEventForVolumeArrival_Start);
  CMountPoint::_SlashToPound((const unsigned __int16 *)a1 + 39, a2, a3);
  v5 = (char *)DirectUI::HAllocAndZero((DirectUI *)0x210);
  if ( v5 )
  {
    EventW = CreateEventW(0LL, 1, 0, a2);
    *((_QWORD *)v5 + 65) = EventW;
    if ( EventW )
    {
      StringCchCopyW(v5, 260LL, (char *)a2);
      v8 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v7);
      CCritSecDelayInitBase::Enter(v8 + 21);
      if ( !*(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint(v9) + 248) )
      {
        v11 = Global_WindowsStorage_Untyped_MountPoint(v10);
        *(_QWORD *)(v11 + 248) = g_pfn_DPA_Create(4);
      }
      if ( *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint(v10) + 248) )
      {
        v13 = Global_WindowsStorage_Untyped_MountPoint(v12);
        DPA_InsertPtr(*(HDPA *)(v13 + 248), 0x7FFFFFFF, v5);
      }
      v14 = Global_WindowsStorage_Untyped_MountPoint(v12);
      LeaveCriticalSection((LPCRITICAL_SECTION)(v14 + 168));
    }
    else
    {
      CZeroInitNew::operator delete(v5);
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_MountPoint_CreateEventForVolumeArrival_Stop);
}
