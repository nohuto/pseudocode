/*
 * XREFs of ?AtlModuleInit@ATL@@YAJPEAU_ATL_MODULE@1@PEAU_ATL_OBJMAP_ENTRY@1@PEAUHINSTANCE__@@@Z @ 0x18001E1E4
 * Callers:
 *     DllMain @ 0x18001E3D8 (DllMain.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ATL::AtlModuleInit(struct ATL::_ATL_MODULE *a1, struct ATL::_ATL_OBJMAP_ENTRY *a2, HINSTANCE a3)
{
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 v6; // rax

  qword_1807260C0 = (__int64)&unk_1807285F0;
  hinst = a3;
  qword_1807260B8 = (__int64)a3;
  hInstance = a3;
  dword_1807260C8 = 0;
  hHeap = 0LL;
  InitializeCriticalSection(&CriticalSection);
  InitializeCriticalSection(&Buf1);
  InitializeCriticalSection(&stru_180726128);
  qword_180726158 = 0LL;
  byte_180726160 = 1;
  dword_180726170 = 0;
  dword_180726180 = 0;
  qword_180726178 = 0LL;
  qword_180726188 = 0LL;
  v4 = qword_1807260C0;
  if ( qword_1807260C0 )
  {
    while ( *(_QWORD *)v4 )
    {
      LOBYTE(v3) = 1;
      (*(void (__fastcall **)(__int64))(v4 + 64))(v3);
      v6 = 72LL;
      v3 = 56LL;
      if ( _Module == 176 )
        v6 = 56LL;
      v4 += v6;
    }
  }
  dword_180726190 = 1;
  return 0LL;
}
