/*
 * XREFs of GetAccessibleLibraryLocationCount @ 0x1805226A4
 * Callers:
 *     IsNonEmptyLibrary @ 0x1805234C4 (IsNonEmptyLibrary.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     IsAccessibleLibraryLocation @ 0x180522EF4 (IsAccessibleLibraryLocation.c)
 */

__int64 __fastcall GetAccessibleLibraryLocationCount(__int64 a1, _DWORD *a2)
{
  int v4; // esi
  int v5; // ebp
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  v4 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)a1 + 104LL))(a1, a2);
  v5 = *a2 - 1;
  if ( v4 < 0 )
    goto LABEL_9;
  do
  {
    if ( v5 < 0 )
      break;
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a1 + 112LL))(a1, (unsigned int)v5, &v7);
    if ( v4 >= 0 )
    {
      if ( !(unsigned int)IsAccessibleLibraryLocation(v7) )
        --*a2;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    --v5;
  }
  while ( v4 >= 0 );
  if ( v4 < 0 )
LABEL_9:
    *a2 = 0;
  return (unsigned int)v4;
}
