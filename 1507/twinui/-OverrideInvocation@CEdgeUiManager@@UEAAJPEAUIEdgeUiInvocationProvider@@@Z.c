/*
 * XREFs of ?OverrideInvocation@CEdgeUiManager@@UEAAJPEAUIEdgeUiInvocationProvider@@@Z @ 0x18024A4D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CEdgeUiManager::OverrideInvocation(CEdgeUiManager *this, struct IEdgeUiInvocationProvider *a2)
{
  __int64 v4; // rbx

  if ( *((struct IEdgeUiInvocationProvider **)this + 48) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct IEdgeUiInvocationProvider *))(*(_QWORD *)a2 + 8LL))(a2);
    v4 = *((_QWORD *)this + 48);
    *((_QWORD *)this + 48) = a2;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return 0LL;
}
