/*
 * XREFs of ?xxxCopyAckIn@@YAKPEAKPEA_JPEAUtagDDECONV@@PEAPEAUtagINTDDEINFO@@@Z
 * Callers:
 *     ?xxxAdviseAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxAdviseDataAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxPokeAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxRequestAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxUnadviseAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 * Callees:
 *     ?Createpxs@@YAPEAUtagXSTATE@@P6AKPEAKPEA_JPEAUtagDDECONV@@@ZPEAX4PEAUtagINTDDEINFO@@K@Z
 *     ?GiveObject@@YAHIPEAXK@Z
 *     ?RemovePublicObject@@YAHIPEAX@Z
 *     ?xxxCopyDdeIn@@YAKPEAXPEAKPEAPEAXPEAPEAUtagINTDDEINFO@@@Z
 *     Feature_3557270843__private_IsEnabledDeviceUsageNoInline
 *     HMValidateHandleNoSecure
 */

__int64 __fastcall xxxCopyAckIn(unsigned int *a1, __int64 *a2, struct tagDDECONV *a3, struct tagINTDDEINFO **a4)
{
  __int64 v4; // r15
  unsigned int v9; // ebx
  bool v10; // zf
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  struct tagINTDDEINFO *v14; // rsi
  __int64 v15; // rdx
  struct tagXSTATE *v16; // rax
  __int64 v17; // rax
  unsigned int v19; // [rsp+70h] [rbp+18h] BYREF

  v4 = *((_QWORD *)a3 + 7);
  v19 = 4097;
  v9 = xxxCopyDdeIn(*a2, &v19, 0LL, a4);
  if ( (unsigned int)Feature_3557270843__private_IsEnabledDeviceUsageNoInline() )
  {
    v10 = HMValidateHandleNoSecure(*(_QWORD *)a3, 10) == (_QWORD)a3;
  }
  else
  {
    v10 = (*(_BYTE *)(_HMPheFromObject((__int64)a3) + 25) & 1) == 0;
  }
  if ( !v10 || *((_QWORD *)a3 + 7) != v4 )
  {
    v9 = 3;
    if ( *a4 )
    {
      Win32FreePool(*a4);
    }
    return v9;
  }
  if ( v9 == 2 )
  {
    v13 = *((_QWORD *)a3 + 7);
    v14 = *a4;
    if ( (*(_DWORD *)(v13 + 64) & 0x4000) != 0 && *((__int16 *)v14 + 36) >= 0 )
    {
      GiveObject(
        *(unsigned __int16 *)(*(_QWORD *)(v13 + 56) + 74LL),
        *(_QWORD *)(*(_QWORD *)(v13 + 56) + 48LL),
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a3 + 6) + 16LL) + 456LL) + 56LL));
    }
    v15 = *((_QWORD *)a3 + 7);
    if ( (*(_DWORD *)(v15 + 64) & 0x2000) != 0 )
    {
      RemovePublicObject(
        *(unsigned __int16 *)(*(_QWORD *)(v15 + 56) + 74LL),
        *(void **)(*(_QWORD *)(v15 + 56) + 48LL),
        v11,
        v12);
      *(_DWORD *)(*((_QWORD *)a3 + 7) + 64LL) &= ~0x2000u;
    }
    v16 = Createpxs(0LL, 0LL, 0LL, v14, v19 | 0x200);
    if ( v16 )
    {
      *((_QWORD *)v16 + 2) = *(_QWORD *)(*((_QWORD *)a3 + 6) + 16LL);
      v17 = *(_QWORD *)v16;
      *a2 = v17;
      if ( v17 )
      {
        *a1 |= 0x80000000;
        return v9;
      }
    }
    else
    {
      *a2 = 0LL;
    }
    return 3LL;
  }
  return v9;
}
