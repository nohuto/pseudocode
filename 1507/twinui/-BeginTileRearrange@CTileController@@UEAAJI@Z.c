/*
 * XREFs of ?BeginTileRearrange@CTileController@@UEAAJI@Z @ 0x18058B920
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAll@?$CSimpleHashTable@IVCAnimationQueueItem@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x180136CF4 (-RemoveAll@-$CSimpleHashTable@IVCAnimationQueueItem@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyComp.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileController::BeginTileRearrange(CTileController *this, int a2)
{
  __int64 v3; // rdi
  char *v5; // [rsp+30h] [rbp+8h] BYREF

  *((_BYTE *)this + 608) = 0;
  *((_DWORD *)this + 62) = a2;
  CSimpleHashTable<unsigned int,CAnimationQueueItem,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)this + 256);
  CSimpleHashTable<unsigned int,CAnimationQueueItem,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)this + 280);
  v3 = *((_QWORD *)this + 15);
  v5 = (char *)this - 24;
  (*(void (__fastcall **)(__int64, __int64 (__fastcall *)(__int64, __int64), char **))(*(_QWORD *)v3 + 184LL))(
    v3,
    CCLambdaAdapter<bool (*)(unsigned __int64,__int64),2>::Adapt<_lambda_663ba9a555ee3183f67d8f894c3b268e_>,
    &v5);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 280LL))(*((_QWORD *)this + 6));
  return 0LL;
}
