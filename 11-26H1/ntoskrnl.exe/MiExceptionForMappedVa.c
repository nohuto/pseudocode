/*
 * XREFs of MiExceptionForMappedVa
 * Callers:
 *     MiWaitForInPageComplete
 * Callees:
 *     MiLockVadTree
 *     MiUnlockVadTree
 */

__int64 __fastcall MiExceptionForMappedVa(unsigned __int64 a1)
{
  unsigned int v2; // ebx
  KIRQL v3; // al
  _QWORD *v4; // rdx
  unsigned __int64 v5; // r8

  v2 = 0;
  v3 = MiLockVadTree(4);
  v4 = P;
  if ( P )
  {
    do
    {
      v5 = v4[11] & 0xFFFFFFFFFFFFF000uLL;
      if ( a1 >= v5 + v4[4] )
      {
        v4 = (_QWORD *)v4[1];
      }
      else
      {
        if ( a1 >= v5 )
        {
          break;
        }
        v4 = (_QWORD *)*v4;
      }
    }
    while ( v4 );
    if ( v4 && (v4[7] & 2) != 0 )
    {
      v2 = 1;
    }
  }
  MiUnlockVadTree(4, v3);
  return v2;
}
