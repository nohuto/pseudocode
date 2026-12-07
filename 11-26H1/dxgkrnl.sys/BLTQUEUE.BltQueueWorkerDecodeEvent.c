/*
 * XREFs of ?BltQueueWorkerDecodeEvent@BLTQUEUE@@AEAAX_NJPEAU_BltQueueWaitEvent@1@@Z
 * Callers:
 *     ?BltQueueWorker@BLTQUEUE@@QEAAXXZ
 * Callees:
 *     <none>
 */

void __fastcall BLTQUEUE::BltQueueWorkerDecodeEvent(
        BLTQUEUE *this,
        char a2,
        int a3,
        struct BLTQUEUE::_BltQueueWaitEvent *a4)
{
  *((_QWORD *)a4 + 1) = 0LL;
  if ( !a3 )
  {
    *(_DWORD *)a4 = 0;
    return;
  }
  if ( a3 == 1 )
  {
    *(_DWORD *)a4 = 1;
    return;
  }
  if ( a2 )
  {
    if ( a3 == 2 )
    {
      *(_DWORD *)a4 = 2;
      return;
    }
    if ( a3 == 3 )
    {
      *(_DWORD *)a4 = 3;
      return;
    }
  }
  else if ( (unsigned int)(a3 - 2) <= 8 )
  {
    *((_QWORD *)a4 + 1) = a3;
    *(_DWORD *)a4 = 4;
    return;
  }
  *(_DWORD *)a4 = (a3 != 257) + 5;
}
