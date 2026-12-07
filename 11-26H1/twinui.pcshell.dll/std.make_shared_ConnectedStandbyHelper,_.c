/*
 * XREFs of ??$make_shared@VConnectedStandbyHelper@@$$V@std@@YA?AV?$shared_ptr@VConnectedStandbyHelper@@@0@XZ
 * Callers:
 *     ?SubscribeToServices@UwpWindowEventDispatcher@@UEAAJPEAUIServiceProvider@@@Z
 *     ?SubscribeToServices@WindowEventDispatcher@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ??0?$atomic@_N@std@@QEAA@_N@Z
 *     ??2@YAPEAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 */

_QWORD *__fastcall std::make_shared<ConnectedStandbyHelper,>(_QWORD *a1)
{
  char *v2; // rdi
  _QWORD *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  int UniqueContext; // eax
  __int64 v7; // rax
  volatile signed __int32 *v8; // rdi
  _QWORD *v9; // rax
  __int64 v10; // rdx
  std::_Ref_count_base *v11; // rcx

  v2 = (char *)operator new(64LL);
  *(_OWORD *)v2 = 0LL;
  *((_DWORD *)v2 + 2) = 1;
  v3 = v2 + 16;
  *((_DWORD *)v2 + 3) = 1;
  *(_QWORD *)v2 = &std::_Ref_count_obj2<ConnectedStandbyHelper>::`vftable';
  *((_QWORD *)v2 + 4) = 0LL;
  *((_QWORD *)v2 + 5) = 0LL;
  *((_QWORD *)v2 + 6) = 0LL;
  *((_QWORD *)v2 + 7) = 0LL;
  *((_QWORD *)v2 + 2) = 0LL;
  *((_QWORD *)v2 + 3) = 0LL;
  UniqueContext = SHTaskPoolGetUniqueContext(v5, v4);
  *((_QWORD *)v2 + 5) = 0LL;
  *((_DWORD *)v2 + 8) = UniqueContext;
  std::atomic<bool>::atomic<bool>(v2 + 48, 0);
  *((_QWORD *)v2 + 7) = 0LL;
  *a1 = v2 + 16;
  a1[1] = v2;
  if ( v2 != (char *)-16LL )
  {
    v7 = *((_QWORD *)v2 + 3);
    if ( !v7 || !*(_DWORD *)(v7 + 8) )
    {
      _InterlockedIncrement((volatile signed __int32 *)v2 + 2);
      v8 = (volatile signed __int32 *)a1[1];
      v9 = 0LL;
      v10 = 0LL;
      if ( v8 )
      {
        v9 = v3;
        v10 = a1[1];
        _InterlockedIncrement(v8 + 3);
      }
      *v3 = v9;
      v11 = (std::_Ref_count_base *)v3[1];
      v3[1] = v10;
      if ( v11 )
      {
        std::_Ref_count_base::_Decwref(v11);
      }
      if ( v8 )
      {
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v8);
      }
    }
  }
  return a1;
}
