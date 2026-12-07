/*
 * XREFs of ?xxxExecuteAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Createpxs@@YAPEAUtagXSTATE@@P6AKPEAKPEA_JPEAUtagDDECONV@@@ZPEAX4PEAUtagINTDDEINFO@@K@Z
 *     ?PopState@@YAXPEAUtagDDECONV@@@Z
 *     ?xxxCopyDdeIn@@YAKPEAXPEAKPEAPEAXPEAPEAUtagINTDDEINFO@@@Z
 *     ?xxxUnexpectedServerPost@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     Feature_3557270843__private_IsEnabledDeviceUsageNoInline
 *     HMValidateHandleNoSecure
 */

__int64 __fastcall xxxExecuteAck(unsigned int *a1, __int64 *a2, struct tagDDECONV *a3)
{
  __int64 v7; // r14
  unsigned int v8; // ebx
  bool v9; // zf
  struct tagINTDDEINFO *v10; // r9
  struct tagXSTATE *v11; // rax
  __int64 v12; // rax
  unsigned int v13; // [rsp+50h] [rbp+8h] BYREF
  struct tagINTDDEINFO *v14; // [rsp+68h] [rbp+20h] BYREF

  v9 = *a1 == 996;
  v14 = 0LL;
  v13 = 6145;
  if ( !v9 )
  {
    return xxxUnexpectedServerPost(a1, a2, a3);
  }
  v7 = *((_QWORD *)a3 + 7);
  v8 = xxxCopyDdeIn(*a2, &v13, 0LL, &v14);
  if ( (unsigned int)Feature_3557270843__private_IsEnabledDeviceUsageNoInline() )
  {
    v9 = HMValidateHandleNoSecure(*(_QWORD *)a3, 10) == (_QWORD)a3;
  }
  else
  {
    v9 = (*(_BYTE *)(_HMPheFromObject((__int64)a3) + 25) & 1) == 0;
  }
  if ( !v9 || *((_QWORD *)a3 + 7) != v7 )
  {
    v8 = 3;
    if ( v14 )
    {
      Win32FreePool(v14);
    }
    return v8;
  }
  if ( v8 == 2 )
  {
    v10 = v14;
    *((_QWORD *)v14 + 1) = *(_QWORD *)(*((_QWORD *)a3 + 7) + 40LL);
    *((_QWORD *)v10 + 3) = 0LL;
    *((_DWORD *)v10 + 10) = 0;
    *a1 |= 0x80000000;
    v11 = Createpxs(0LL, 0LL, 0LL, v10, 0x201u);
    if ( v11 )
    {
      *((_QWORD *)v11 + 2) = *(_QWORD *)(*((_QWORD *)a3 + 6) + 16LL);
      v12 = *(_QWORD *)v11;
      *a2 = v12;
      if ( v12 )
      {
        PopState(a3);
        return v8;
      }
    }
    else
    {
      *a2 = 0LL;
    }
    return 3;
  }
  return v8;
}
