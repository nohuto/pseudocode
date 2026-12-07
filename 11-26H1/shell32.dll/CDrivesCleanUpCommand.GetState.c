/*
 * XREFs of ?GetState@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CanTheDriveBeCleanedUp@@YA_NPEAVCDriveProps@@@Z
 *     ?CreateDriveProps@@YAJPEAUIShellItemArray@@PEAPEAVCDriveProps@@@Z
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z
 *     ?Release@CExtractIconBase@@UEAAKXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDrivesCleanUpCommand::GetState(
        CDrivesCleanUpCommand *this,
        struct IShellItemArray *a2,
        int a3,
        unsigned int *a4)
{
  int EstimatedCount; // edi
  struct CDriveProps *v8; // rbx
  struct CDriveProps *v10; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v11; // [rsp+28h] [rbp-30h] BYREF

  *a4 = 1;
  EstimatedCount = 0;
  v11 = 0;
  if ( a2 )
  {
    EstimatedCount = IShellItemArray_GetEstimatedCount(a2, &v11);
    if ( EstimatedCount >= 0 )
    {
      if ( v11 )
      {
        if ( a3 )
        {
          v10 = 0LL;
          EstimatedCount = CreateDriveProps(a2, &v10);
          v8 = v10;
          if ( EstimatedCount >= 0 && CanTheDriveBeCleanedUp(v10) )
          {
            *a4 = 0;
          }
          if ( v8 )
          {
            CExtractIconBase::Release(v8);
          }
        }
        else
        {
          return (unsigned int)-2147483638;
        }
      }
    }
  }
  return (unsigned int)EstimatedCount;
}
