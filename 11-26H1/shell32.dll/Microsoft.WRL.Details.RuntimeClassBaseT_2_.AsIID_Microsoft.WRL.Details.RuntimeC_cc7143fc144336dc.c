/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITaskHandler@@UIClassFactory@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITaskHandler@@UIClassFactory@@@123@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCreateObjectTaskServer@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITaskHandler@@UIClassFactory@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITaskHandler,IClassFactory>>(
        __int64 a1,
        GUID *a2,
        _QWORD *a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  *a3 = 0LL;
  if ( !a2->Data1 )
  {
    if ( !*(_DWORD *)&a2->Data2 && *(_DWORD *)a2->Data4 == 192 && *(_DWORD *)&a2->Data4[4] == 1174405120 )
    {
      *a3 = a1;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
      return 0LL;
    }
    return (unsigned int)-2147467262;
  }
  if ( a2->Data1 != -2086832286 )
  {
    if ( a2->Data1 != 1
      || *(_DWORD *)&a2->Data2
      || *(_DWORD *)a2->Data4 != 192
      || *(_DWORD *)&a2->Data4[4] != 1174405120 )
    {
      return (unsigned int)-2147467262;
    }
    a1 += 8LL;
LABEL_17:
    *a3 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return v3;
  }
  if ( *(_DWORD *)&a2->Data2 == 1074352417 && *(_DWORD *)a2->Data4 == 223294610 && *(_DWORD *)&a2->Data4[4] == 72300825 )
  {
    goto LABEL_17;
  }
  return (unsigned int)-2147467262;
}
