/*
 * XREFs of ?Cancel@CPickerControllerInProcServer@@UEAAJXZ @ 0x180414020
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CPickerControllerInProcServer::Cancel(CPickerControllerInProcServer *this)
{
  __int64 v1; // rdi
  unsigned int v2; // ebx

  v1 = *((_QWORD *)this + 2);
  if ( v1 )
    v2 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 32LL))(*((_QWORD *)this + 2));
  else
    v2 = -2147467259;
  PostQuitMessage(v2);
  return v2;
}
