/*
 * XREFs of ??$ResultFromException@V_lambda_3e598c916a65191888e9d3ffb597aed8_@@@wil@@YAJ$$QEAV_lambda_3e598c916a65191888e9d3ffb597aed8_@@@Z @ 0x18003C99C
 * Callers:
 *     ?EventUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18003BC84 (-EventUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_3e598c916a65191888e9d3ffb597aed8_>(_QWORD **a1)
{
  wil *v1; // rcx

  try
  {
    (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)**a1 + 16LL))(**a1, a1[1]);
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return 0LL;
}
