/*
 * XREFs of MiUpdateSharedUserDataNumberOfPages
 * Callers:
 *     MiInitSystem
 *     MiPerformMemoryChange
 * Callees:
 *     <none>
 */

__int64 MiUpdateSharedUserDataNumberOfPages()
{
  ULONG_PTR v0; // rcx
  __int64 result; // rax

  v0 = qword_140E3D790;
  *(_QWORD *)(MmWriteableSharedUserData + 784) = qword_140E3D790;
  if ( v0 > 0xFFFFFFFF )
  {
    LODWORD(v0) = -1;
  }
  result = MmWriteableSharedUserData;
  *(_DWORD *)(MmWriteableSharedUserData + 744) = v0;
  return result;
}
