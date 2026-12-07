/*
 * XREFs of ?xxxAdvise@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 * Callers:
 *     ?xxxUnexpectedClientPost@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 * Callees:
 *     ?AnticipatePost@@YAPEAXPEAUtagDDECONV@@P6AKPEAKPEA_J0@ZPEAX4PEAUtagINTDDEINFO@@K@Z
 *     ?xxxCopyDdeIn@@YAKPEAXPEAKPEAPEAXPEAPEAUtagINTDDEINFO@@@Z
 *     Feature_3557270843__private_IsEnabledDeviceUsageNoInline
 *     HMValidateHandleNoSecure
 */

__int64 __fastcall xxxAdvise(unsigned int *a1, __int64 *a2, struct tagDDECONV **a3)
{
  unsigned int v6; // ebx
  unsigned int v8; // eax
  void *v9; // rax
  struct tagINTDDEINFO *v10; // [rsp+30h] [rbp-18h] BYREF
  void *v11; // [rsp+38h] [rbp-10h] BYREF
  unsigned int v12; // [rsp+68h] [rbp+20h] BYREF

  v10 = 0LL;
  v11 = 0LL;
  v12 = 129;
  v6 = xxxCopyDdeIn(*a2, &v12, &v11, &v10);
  if ( (unsigned int)Feature_3557270843__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( (struct tagDDECONV **)HMValidateHandleNoSecure((int)*a3, 10) != a3 )
    {
      goto LABEL_3;
    }
  }
  else if ( (*(_BYTE *)(_HMPheFromObject((__int64)a3) + 25) & 1) != 0 )
  {
LABEL_3:
    v6 = 3;
    if ( v10 )
    {
      Win32FreePool(v10);
    }
    return v6;
  }
  if ( v6 == 2 )
  {
    v8 = v12;
    *a1 |= 0x80000000;
    v9 = AnticipatePost(a3[4], xxxAdviseAck, v11, 0LL, v10, v8);
    *a2 = (__int64)v9;
    if ( !v9 )
    {
      return 3;
    }
  }
  return v6;
}
