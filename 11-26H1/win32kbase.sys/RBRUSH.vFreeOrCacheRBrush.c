/*
 * XREFs of ?vFreeOrCacheRBrush@RBRUSH@@QEAAXW4RBTYPE@@@Z
 * Callers:
 *     ?GreSetSolidBrushInternal@@YAHPEAUHBRUSH__@@KHH@Z
 *     ?vDelete@EBRUSHOBJ@@QEAAXXZ
 *     ?vInitBrush@EBRUSHOBJ@@QEAAXPEAVDC@@PEAVBRUSH@@VXEPALOBJ@@2PEAVSURFACE@@H@Z
 *     bDeleteBrush
 *     GreSetSolidBrushLight
 * Callees:
 *     ?EngTryFreeUserMem@@YA_NPEAX@Z
 *     ?GrepIsEngineVa@@YA_NPEAX@Z
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 */

void __fastcall RBRUSH::vFreeOrCacheRBrush(void *a1, int a2)
{
  __int64 v3; // rbx
  int v4; // edi
  __int64 v5; // rsi
  __int64 v6; // rax
  int (*v7)(void); // rax
  void (__fastcall *v8)(__int64); // rax

  v3 = (__int64)a1;
  if ( !EngTryFreeUserMem(a1) && GrepIsEngineVa((void *)v3) )
  {
    v4 = 0;
    v5 = *(_QWORD *)(W32GetSessionState() + 88);
    if ( a2 )
    {
      v6 = 120LL;
    }
    else
    {
      v4 = *(_DWORD *)(v3 + 8);
      if ( v4 )
      {
        v7 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1632LL);
        if ( v7 )
        {
          if ( v7() >= 0 )
          {
            v8 = *(void (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1640LL);
            if ( v8 )
            {
              v8(v3 + 16);
            }
          }
        }
      }
      v6 = 112LL;
    }
    if ( v4 == 1 || *(_QWORD *)(v6 + v5) || (v3 = _InterlockedExchange64((volatile __int64 *)(v6 + v5), v3)) != 0 )
    {
      GreDeleteFastMutex((char *)v3);
    }
  }
}
