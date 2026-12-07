/*
 * XREFs of ?GrepSelectBrush@@YAPEAUHBRUSH__@@AEAVXDCOBJ@@PEAU1@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?W32PidDCOwner@XDCOBJ@@QEAAKXZ
 *     GreDCSelectBrush
 */

__int64 __fastcall GrepSelectBrush(struct XDCOBJ *a1, __int64 a2, int a3)
{
  __int64 v3; // rbx

  v3 = 0LL;
  if ( a3 || (unsigned int)XDCOBJ::W32PidDCOwner(a1) )
  {
    return GreDCSelectBrush(*(_QWORD *)a1, a2);
  }
  return v3;
}
