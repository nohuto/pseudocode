/*
 * XREFs of ?BeginBulkDataUpdate@CTileController@@UEAAXW4BULK_DATA_UPDATE_TYPE@@@Z @ 0x18058B8A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

_UNKNOWN **__fastcall CTileController::BeginBulkDataUpdate(__int64 a1, int a2)
{
  _UNKNOWN **result; // rax
  unsigned int v3; // ebp
  unsigned int v4; // esi
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = &retaddr;
  v3 = 0;
  if ( !*(_DWORD *)(a1 + 408) )
  {
    v4 = 1;
    if ( a2 == 1 )
    {
      v4 = 32;
    }
    else if ( a2 == 2 )
    {
      v3 = 4;
    }
    return (_UNKNOWN **)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 40) + 64LL))(
                          *(_QWORD *)(a1 + 40),
                          v4,
                          v3,
                          a1 + 408);
  }
  return result;
}
