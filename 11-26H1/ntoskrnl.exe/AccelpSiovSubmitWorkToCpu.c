/*
 * XREFs of AccelpSiovSubmitWorkToCpu
 * Callers:
 *     AccelpSiovInternalOperationHandler
 * Callees:
 *     DsaSubmitWorkToCpu
 *     IaaSubmitWorkToCpu
 *     QatSubmitWorkToCpu
 */

__int64 __fastcall AccelpSiovSubmitWorkToCpu(__int64 a1)
{
  int v1; // eax

  v1 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL) + 188LL);
  switch ( v1 )
  {
    case 1:
      return DsaSubmitWorkToCpu(*(_QWORD *)(a1 + 32), *(char **)(a1 + 40));
    case 2:
      return IaaSubmitWorkToCpu(*(_QWORD *)(a1 + 32), *(char **)(a1 + 40), *(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL));
    case 3:
      return QatSubmitWorkToCpu(*(_QWORD *)(a1 + 32), *(_QWORD *)(a1 + 40), *(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL));
  }
  return 3221225659LL;
}
