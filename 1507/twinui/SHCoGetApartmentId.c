/*
 * XREFs of SHCoGetApartmentId @ 0x1805144A0
 * Callers:
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x18005EE08 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ @ 0x1800DAD20 (-InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ.c)
 * Callees:
 *     GetCurrentThreadId_0 @ 0x18013B44E (GetCurrentThreadId_0.c)
 *     CoGetApartmentType_0 @ 0x18013BBA2 (CoGetApartmentType_0.c)
 */

__int64 __fastcall SHCoGetApartmentId(DWORD *a1)
{
  unsigned __int32 ApartmentType_0; // edi
  APTTYPE pAptType; // [rsp+30h] [rbp+8h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0;
  ApartmentType_0 = CoGetApartmentType_0(&pAptType, &pAptQualifier);
  if ( (ApartmentType_0 & 0x80000000) == 0 )
  {
    switch ( pAptType )
    {
      case APTTYPE_STA:
        goto LABEL_6;
      case APTTYPE_MTA:
        *a1 = 0;
        return ApartmentType_0;
      case APTTYPE_NA:
        *a1 = -1;
        return ApartmentType_0;
      case APTTYPE_MAINSTA:
LABEL_6:
        *a1 = GetCurrentThreadId_0();
        break;
    }
  }
  return ApartmentType_0;
}
