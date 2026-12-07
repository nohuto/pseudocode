/*
 * XREFs of ?DisplayID_Get_PRODUCT_IDENTIFICATION_BLOCK@@YAJPEBUDisplayIDObj@@AEAPEBU_DISPLAYID_PRODUCT_IDENTIFICATION_BLOCK@@@Z
 * Callers:
 *     ?DisplayID_GetManufactureDate@@YAJPEBUDisplayIDObj@@PEAEPEAG@Z
 *     ?DisplayID_GetManufacturerName@@YAJPEBUDisplayIDObj@@PEAG@Z
 *     ?DisplayID_GetProductCode@@YAJPEBUDisplayIDObj@@PEAG@Z
 *     ?DisplayID_GetSerialNumber@@YAJPEBUDisplayIDObj@@PEAG@Z
 *     ?DisplayID_GetUserFriendlyName@@YAJPEBUDisplayIDObj@@PEAGEPEAE@Z
 *     ?DisplayID_IsValidVersion2@@YA?AW4DISPLAYID_VALIDATION_RESULT@@PEBUDisplayIDObj@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DisplayID_Get_PRODUCT_IDENTIFICATION_BLOCK(
        const struct DisplayIDObj *a1,
        const struct _DISPLAYID_PRODUCT_IDENTIFICATION_BLOCK **a2)
{
  unsigned int v4; // r9d
  const struct _DISPLAYID_PRODUCT_IDENTIFICATION_BLOCK *v5; // rdx

  if ( !a1 || !*((_DWORD *)a1 + 5) )
  {
    return 3221225485LL;
  }
  if ( !*((_BYTE *)a1 + 16) )
  {
    return 3223126019LL;
  }
  v4 = *(unsigned __int8 *)(*(_QWORD *)a1 + 1LL);
  v5 = (const struct _DISPLAYID_PRODUCT_IDENTIFICATION_BLOCK *)((*(_QWORD *)a1 + 4LL) & -(__int64)((_BYTE)v4 != 0));
  if ( (unsigned __int8)v4 < 3u
    || v4 < (unsigned int)*(unsigned __int8 *)(*(_QWORD *)a1 + 6LL) + 3
    || *(_BYTE *)v5 != 32 )
  {
    return 3221225659LL;
  }
  *a2 = v5;
  return 0LL;
}
