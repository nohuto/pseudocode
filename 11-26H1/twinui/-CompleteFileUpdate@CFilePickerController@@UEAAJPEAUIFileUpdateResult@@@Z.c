/*
 * XREFs of ?CompleteFileUpdate@CFilePickerController@@UEAAJPEAUIFileUpdateResult@@@Z @ 0x1802BC3E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800192E0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800575C0 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFilePickerController::CompleteFileUpdate(CFilePickerController *this, struct IFileUpdateResult *a2)
{
  __int64 v3; // rax
  __int64 *v5; // rax
  const struct _GUID *v6; // rdx
  __int64 v7; // rcx
  __int64 result; // rax
  int v9; // [rsp+30h] [rbp+8h] BYREF

  *((_BYTE *)this + 328) = 1;
  v3 = *(_QWORD *)a2;
  v9 = 0;
  if ( (*(int (__fastcall **)(struct IFileUpdateResult *, int *))(v3 + 40))(a2, &v9) >= 0 && v9 != 1 )
    *((_BYTE *)this + 314) = 1;
  if ( *((_QWORD *)this + 37)
    || (v5 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>((__int64 *)this + 37),
        result = CEnumerableObjectCollection::CreateInstance(v7, v6, (void **)v5),
        (int)result >= 0) )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, struct IFileUpdateResult *))(**((_QWORD **)this + 37) + 40LL))(
               *((_QWORD *)this + 37),
               a2);
    if ( (int)result >= 0 )
    {
      ++*((_DWORD *)this + 81);
      return (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 6) + 144LL))((char *)this + 48);
    }
  }
  return result;
}
