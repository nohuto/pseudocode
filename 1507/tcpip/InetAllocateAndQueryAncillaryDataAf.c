/*
 * XREFs of InetAllocateAndQueryAncillaryDataAf @ 0x1C018CC8C
 * Callers:
 *     RawBeginMessageIndication @ 0x1C0092758 (RawBeginMessageIndication.c)
 * Callees:
 *     memset @ 0x1C00B4400 (memset.c)
 *     InetQueryAncillaryDataAf @ 0x1C018CF98 (InetQueryAncillaryDataAf.c)
 */

PVOID __fastcall InetAllocateAndQueryAncillaryDataAf(int a1, int a2, int a3, void *a4, _DWORD *a5)
{
  SIZE_T v9; // rdx
  PVOID PoolWithTag; // rbx

  if ( !*a5 )
    goto LABEL_13;
  if ( *a5 == -1 )
  {
    if ( (int)InetQueryAncillaryDataAf(a1, a2, a3, 0, (__int64)a5) < 0 )
    {
LABEL_13:
      PoolWithTag = 0LL;
      goto LABEL_14;
    }
    v9 = (unsigned int)*a5;
    goto LABEL_7;
  }
  if ( !a4 )
  {
    v9 = (unsigned int)*a5;
LABEL_7:
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v9, 0x44416E49u);
    goto LABEL_9;
  }
  PoolWithTag = a4;
LABEL_9:
  if ( !PoolWithTag )
    goto LABEL_14;
  memset(PoolWithTag, 0, (unsigned int)*a5);
  if ( (int)InetQueryAncillaryDataAf(a1, a2, a3, (_DWORD)PoolWithTag, (__int64)a5) < 0 )
  {
    if ( !a4 )
    {
      ExFreePoolWithTag(PoolWithTag, 0);
      goto LABEL_13;
    }
LABEL_14:
    *a5 = 0;
  }
  return PoolWithTag;
}
