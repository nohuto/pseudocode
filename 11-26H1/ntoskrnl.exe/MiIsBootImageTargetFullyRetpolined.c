/*
 * XREFs of MiIsBootImageTargetFullyRetpolined
 * Callers:
 *     <none>
 * Callees:
 *     MiImageContainsVa
 *     RtlIsImageFullyRetpolined
 */

_BOOL8 __fastcall MiIsBootImageTargetFullyRetpolined(unsigned __int64 a1)
{
  struct _KTHREAD **v1; // r9
  __int64 v2; // r10
  unsigned __int64 v3; // rdx
  struct _KTHREAD *i; // r8
  struct _KTHREAD **v5; // r8

  v1 = 0LL;
  v2 = KeLoaderBlock_0 + 16;
  v3 = a1;
  for ( i = *(struct _KTHREAD **)(KeLoaderBlock_0 + 16); i != (struct _KTHREAD *)v2; i = *v5 )
  {
    if ( MiImageContainsVa(i, v3) )
    {
      v1 = v5;
      return RtlIsImageFullyRetpolined((char *)v1[6]);
    }
  }
  return RtlIsImageFullyRetpolined((char *)v1[6]);
}
