/*
 * XREFs of ?SetSuspendCollectionUpdates@CTileItemDataSource@@UEAAJ_N@Z @ 0x1802B2CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleCollectionChanged@CTileItemDataSource@@AEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x180125A0C (-_HandleCollectionChanged@CTileItemDataSource@@AEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileItemDataSource::SetSuspendCollectionUpdates(CTileItemDataSource *this, char a2)
{
  __int64 result; // rax
  __int64 v4; // rdi
  unsigned int v5; // eax

  result = 0LL;
  *((_BYTE *)this + 100) = a2;
  if ( !a2 )
  {
    if ( *((_BYTE *)this + 101) )
    {
      v4 = *((_QWORD *)this + 5);
      *((_BYTE *)this + 101) = 0;
      v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 72LL))(v4);
      return CTileItemDataSource::_HandleCollectionChanged((__int64)this, v5);
    }
  }
  return result;
}
