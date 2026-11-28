/*
 * XREFs of ?OnTileUpdateHint@CTileController@@UEAAJI@Z @ 0x18058EC20
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Contains@?$CSet@I@@QEBAJAEBI@Z @ 0x1802B4088 (-Contains@-$CSet@I@@QEBAJAEBI@Z.c)
 *     ?Remove@?$CSet@I@@QEAAJAEBI@Z @ 0x1802B5CD4 (-Remove@-$CSet@I@@QEAAJAEBI@Z.c)
 */

__int64 __fastcall CTileController::OnTileUpdateHint(CTileController *this, int a2)
{
  _QWORD *v2; // rbx
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = (_QWORD *)((char *)this + 704);
  v5 = a2;
  if ( (int)CSet<unsigned int>::Contains((__int64 *)this + 88, (__int64)&v5) >= 0 )
  {
    CSet<unsigned int>::Remove(v2, (__int64)&v5);
    if ( !*v2 || !*(_DWORD *)*v2 )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 85) + 856LL))(*((_QWORD *)this + 85));
      *((_BYTE *)this + 720) = 1;
    }
  }
  return 0LL;
}
