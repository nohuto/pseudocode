/*
 * XREFs of ?vDuplicateAndScaleRegion@@YAXPEAVREGION@@PEAPEAV1@VPOINTFL@@@Z
 * Callers:
 *     ?vUpdateScaledRegions@DC@@QEAAXXZ
 * Callees:
 *     ?bCopy@RGNOBJ@@QEAAHAEAV1@@Z
 *     ?vDeleteRGNOBJ@RGNOBJ@@QEAAXXZ
 *     ?vInitialize@RGNMEMOBJ@@QEAAXK@Z
 *     ?vScale@RGNOBJ@@QEAAXVPOINTFL@@@Z
 */

void __fastcall vDuplicateAndScaleRegion(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  v3 = *a2;
  v6 = *a2;
  v7 = a1;
  if ( a1 )
  {
    if ( !v3 )
    {
      v6 = 0LL;
      RGNMEMOBJ::vInitialize((RGNMEMOBJ *)&v6, 0x70uLL);
      if ( !v6 )
      {
        return;
      }
      *a2 = v6;
    }
    if ( (unsigned int)RGNOBJ::bCopy((RGNOBJ *)&v6, (struct RGNOBJ *)&v7) )
    {
      RGNOBJ::vScale(&v6, a3);
      *a2 = v6;
      return;
    }
LABEL_9:
    RGNOBJ::vDeleteRGNOBJ((RGNOBJ *)&v6);
    *a2 = 0LL;
    return;
  }
  if ( v3 )
  {
    goto LABEL_9;
  }
}
