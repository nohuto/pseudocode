/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_434b970588f6a8d52b955c060ffae1ef_@@@CSafeElementProxy@@UEAAXXZ @ 0x18010BCC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$IsSubclassOf@VCSystemTileElement@@@@YAHPEAVElement@DirectUI@@@Z @ 0x180109EFC (--$IsSubclassOf@VCSystemTileElement@@@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ?_SetAsyncNames@CSystemTileElement@@AEAAXPEBG00@Z @ 0x18010DCF0 (-_SetAsyncNames@CSystemTileElement@@AEAAXPEBG00@Z.c)
 */

void __fastcall CSafeElementProxy::InvokeHelper<_lambda_434b970588f6a8d52b955c060ffae1ef_>::DoInvoke(_QWORD *a1)
{
  __int64 v1; // rax
  CSystemTileElement *v3; // rdi
  void *v4; // rcx

  v1 = a1[2];
  v3 = *(CSystemTileElement **)(v1 + 16);
  if ( v3 && (unsigned int)IsSubclassOf<CSystemTileElement>(*(CSystemTileElement **)(v1 + 16)) )
    CSystemTileElement::_SetAsyncNames(
      v3,
      *(const unsigned __int16 **)(a1[1] + 24LL),
      *(const unsigned __int16 **)(a1[1] + 48LL),
      *(const unsigned __int16 **)(a1[1] + 72LL));
  v4 = (void *)a1[3];
  if ( v4 )
    SetEvent(v4);
}
