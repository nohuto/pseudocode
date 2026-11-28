/*
 * XREFs of ?AtlModuleInit@ATL@@YAJPEAU_ATL_MODULE@1@PEAU_ATL_OBJMAP_ENTRY@1@PEAUHINSTANCE__@@@Z @ 0x1800A7A64
 * Callers:
 *     ATL_DllMain @ 0x1800A7920 (ATL_DllMain.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall ATL::AtlModuleInit(struct ATL::_ATL_MODULE *a1, struct ATL::_ATL_OBJMAP_ENTRY *a2, HINSTANCE a3)
{
  _QWORD *v3; // rdi
  __int64 v5; // rcx

  qword_180716490 = (__int64)&unk_180717E80;
  hinst = a3;
  qword_180716488 = (__int64)a3;
  hInstance = a3;
  dword_180716498 = 0;
  hHeap = 0LL;
  InitializeCriticalSection(&Buf1);
  InitializeCriticalSection(&stru_1807164D0);
  InitializeCriticalSection(&stru_1807164F8);
  qword_180716528 = 0LL;
  byte_180716530 = 1;
  dword_180716540 = 0;
  dword_180716550 = 0;
  qword_180716548 = 0LL;
  qword_180716558 = 0LL;
  v3 = (_QWORD *)qword_180716490;
  if ( qword_180716490 )
  {
    while ( *v3 )
    {
      v5 = v3[8];
      LOBYTE(v5) = 1;
      ((void (__fastcall *)(__int64))v3[8])(v5);
      if ( _Module == 176 )
        v3 += 7;
      else
        v3 += 9;
    }
  }
  dword_180716560 = 1;
  return 0LL;
}
