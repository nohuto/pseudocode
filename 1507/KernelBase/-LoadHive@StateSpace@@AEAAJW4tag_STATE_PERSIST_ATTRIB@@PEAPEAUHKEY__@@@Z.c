/*
 * XREFs of ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x18003A668
 * Callers:
 *     ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x18003A568 (-GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z @ 0x18003A784 (-GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z @ 0x18003D184 (--$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18005E328 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18005E3D4 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     RegLoadAppKeyW @ 0x180065A40 (RegLoadAppKeyW.c)
 */

__int64 __fastcall StateSpace::LoadHive(const unsigned __int16 **a1, DWORD a2, HKEY *a3)
{
  int StateRootSubfolderPath; // eax
  int v6; // edi
  unsigned __int16 *Heap; // rbx
  LSTATUS AppKeyW; // eax
  __int64 v10; // r8
  int v11; // eax
  DWORD v12; // [rsp+48h] [rbp+10h] BYREF

  v12 = a2;
  Logging::LogEvent(&APPMODELSTATE_LOAD_APPHIVE_START);
  v12 = 0;
  StateRootSubfolderPath = StateSpace::GetStateRootSubfolderPath(
                             (StateSpace *)a1,
                             L"\\Settings\\settings.dat",
                             0x16u,
                             0LL,
                             &v12);
  v6 = StateRootSubfolderPath;
  if ( StateRootSubfolderPath )
  {
    if ( StateRootSubfolderPath == 122 )
    {
      Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v12);
      if ( Heap )
      {
        v6 = StateSpace::GetStateRootSubfolderPath((StateSpace *)a1, L"\\Settings\\settings.dat", v6 - 100, Heap, &v12);
        if ( !v6 )
        {
          AppKeyW = RegLoadAppKeyW(Heap, a3, 0xF003Fu, 0, 0);
          v6 = AppKeyW;
          if ( AppKeyW )
          {
            Logging::LogEvent(&APPMODELSTATE_DATASTOREERROR_EVENT, L"StateSpace::LoadHive", AppKeyW);
            Logging::LogEvent(&APPMODELSTATE_APPHIVELOAD_ERROR_EVENT, a1[3], v6);
          }
          WinSqmIncrementDWORD(0LL, 11322LL, 1LL);
          if ( v6 )
          {
            if ( v6 > 0 )
              v10 = (unsigned __int16)v6 | 0x80070000;
            else
              v10 = (unsigned int)v6;
            WinSqmSetDWORD(0LL, 11330LL, v10);
            WinSqmSetString(0LL, 11321LL, a1[3]);
            v11 = 15800;
            if ( v6 == 2 )
              v11 = 4312;
            v6 = v11;
          }
        }
      }
      else
      {
        v6 = 14;
      }
      AutoPtrRtlHeapDeallocate<unsigned short>(Heap);
    }
  }
  else
  {
    v6 = 1359;
  }
  Logging::LogEvent(&APPMODELSTATE_LOAD_APPHIVE_STOP);
  return (unsigned int)v6;
}
