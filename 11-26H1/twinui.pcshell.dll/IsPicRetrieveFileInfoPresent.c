/*
 * XREFs of IsPicRetrieveFileInfoPresent
 * Callers:
 *     ?GetAppInventoryData@@YA?AUAppInventoryData@@PEBG@Z
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsPicRetrieveFileInfoPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18092CBB8 == 1 )
  {
    return 1;
  }
  if ( dword_18092CBB8 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_18076E690, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_18092CBB8 = 2 - (Present != 0);
  return result;
}
