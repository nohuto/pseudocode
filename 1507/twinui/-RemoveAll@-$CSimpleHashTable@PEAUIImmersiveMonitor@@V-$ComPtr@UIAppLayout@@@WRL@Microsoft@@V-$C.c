/*
 * XREFs of ?RemoveAll@?$CSimpleHashTable@PEAUIImmersiveMonitor@@V?$ComPtr@UIAppLayout@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUIImmersiveMonitor@@@@V?$CDefaultKeyCompare@PEAUIImmersiveMonitor@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x180138874
 * Callers:
 *     ??1CBackstackManager@@EEAA@XZ @ 0x180110A94 (--1CBackstackManager@@EEAA@XZ.c)
 *     ?ResumeUpdates@CBackstackManager@@UEAAJXZ @ 0x1801F8290 (-ResumeUpdates@CBackstackManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x180136C84 (-InternalRelease@-$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CSimpleHashTable<IImmersiveMonitor *,Microsoft::WRL::ComPtr<IAppLayout>,CDefaultHashPolicy<IImmersiveMonitor *>,CDefaultKeyCompare<IImmersiveMonitor *>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
        __int64 a1,
        volatile int *a2)
{
  __int64 i; // rdi
  __int64 v4; // rax

  if ( *(_QWORD *)(a1 + 16) )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 4); i = (unsigned int)(i + 1) )
    {
      v4 = *(_QWORD *)(a1 + 16);
      if ( *(_DWORD *)(v4 + 24 * i) == 1 )
      {
        *(_DWORD *)(v4 + 24 * i) = 2;
        Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease((CAppLayout **)(v4 + 8 * (3 * i + 2)), a2);
        ++*(_DWORD *)(a1 + 8);
        --*(_DWORD *)a1;
      }
    }
    LocalFree(*(HLOCAL *)(a1 + 16));
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  *(_DWORD *)a1 = 0;
}
