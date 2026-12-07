/*
 * XREFs of ?xxxExecute@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 * Callers:
 *     ?xxxUnexpectedClientPost@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 * Callees:
 *     ?AnticipatePost@@YAPEAXPEAUtagDDECONV@@P6AKPEAKPEA_J0@ZPEAX4PEAUtagINTDDEINFO@@K@Z
 *     ?xxxCopyDdeIn@@YAKPEAXPEAKPEAPEAXPEAPEAUtagINTDDEINFO@@@Z
 *     Feature_3557270843__private_IsEnabledDeviceUsageNoInline
 *     HMValidateHandleNoSecure
 */

__int64 __fastcall xxxExecute(unsigned int *a1, __int64 *a2, struct tagDDECONV *a3)
{
  unsigned int v4; // r8d
  unsigned int v7; // ebx
  unsigned int v9; // eax
  void *v10; // rax
  void *v11; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v12; // [rsp+70h] [rbp+18h] BYREF
  struct tagINTDDEINFO *v13; // [rsp+78h] [rbp+20h] BYREF

  v13 = 0LL;
  v4 = 2048;
  v11 = 0LL;
  v12 = 2048;
  if ( (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)a3 + 5) + 40LL) + 18LL) & 8) == 0 )
  {
    if ( (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)a3 + 6) + 40LL) + 18LL) & 8) == 0 )
    {
      v4 = 67584;
    }
    v12 = v4;
  }
  v7 = xxxCopyDdeIn(*a2, &v12, &v11, &v13);
  if ( (unsigned int)Feature_3557270843__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( (struct tagDDECONV *)HMValidateHandleNoSecure(*(_QWORD *)a3, 10) != a3 )
    {
      goto LABEL_7;
    }
  }
  else if ( (*(_BYTE *)(_HMPheFromObject((__int64)a3) + 25) & 1) != 0 )
  {
LABEL_7:
    v7 = 3;
    if ( v13 )
    {
      Win32FreePool(v13);
    }
    return v7;
  }
  if ( v7 == 2 )
  {
    v9 = v12;
    *a1 |= 0x80000000;
    v10 = AnticipatePost(*((struct tagDDECONV **)a3 + 4), xxxExecuteAck, v11, 0LL, v13, v9);
    *a2 = (__int64)v10;
    if ( v10 )
    {
      tagTHREADINFO::SetForegroundActivate(*(_QWORD *)(*((_QWORD *)a3 + 5) + 16LL), 2LL);
      tagTHREADINFO::SetForegroundActivate(*(_QWORD *)(*((_QWORD *)a3 + 6) + 16LL), 2LL);
    }
    else
    {
      return 3;
    }
  }
  return v7;
}
