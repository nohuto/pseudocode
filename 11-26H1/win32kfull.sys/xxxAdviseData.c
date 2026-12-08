/*
 * XREFs of ?xxxAdviseData@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 * Callers:
 *     ?xxxRequestAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxUnexpectedServerPost@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 * Callees:
 *     ?AddPublicObject@@YAHIPEAXK@Z
 *     ?AnticipatePost@@YAPEAXPEAUtagDDECONV@@P6AKPEAKPEA_J0@ZPEAX4PEAUtagINTDDEINFO@@K@Z
 *     ?Createpxs@@YAPEAUtagXSTATE@@P6AKPEAKPEA_JPEAUtagDDECONV@@@ZPEAX4PEAUtagINTDDEINFO@@K@Z
 *     ?GiveObject@@YAHIPEAXK@Z
 *     ?IsObjectPublic@@YAPEAUtagPUBOBJ@@PEAX@Z
 *     ?xxxCopyDdeIn@@YAKPEAXPEAKPEAPEAXPEAPEAUtagINTDDEINFO@@@Z
 *     Feature_3557270843__private_IsEnabledDeviceUsageNoInline
 *     HMValidateHandleNoSecure
 *     xxxClientFreeDDEHandle
 */

__int64 __fastcall xxxAdviseData(unsigned int *a1, __int64 *a2, struct tagDDECONV *a3)
{
  unsigned int v6; // edi
  struct tagINTDDEINFO *v8; // rsi
  __int16 v9; // ax
  int v10; // eax
  unsigned int v11; // ebx
  unsigned int v12; // ebx
  int v13; // eax
  void *v14; // rax
  struct tagXSTATE *v15; // rax
  void *v16; // [rsp+30h] [rbp-10h] BYREF
  struct tagINTDDEINFO *v17; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v18; // [rsp+88h] [rbp+48h] BYREF

  v18 = 131;
  v17 = 0LL;
  v16 = 0LL;
  v6 = xxxCopyDdeIn(*a2, &v18, &v16, &v17);
  if ( (unsigned int)Feature_3557270843__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( (struct tagDDECONV *)HMValidateHandleNoSecure(*(_QWORD *)a3, 10) != a3 )
    {
      goto LABEL_3;
    }
  }
  else if ( (*(_BYTE *)(_HMPheFromObject((__int64)a3) + 25) & 1) != 0 )
  {
LABEL_3:
    v6 = 3;
    if ( v17 )
    {
      Win32FreePool(v17);
    }
    return v6;
  }
  if ( v6 != 2 )
  {
    return v6;
  }
  v8 = v17;
  v9 = *((_WORD *)v17 + 36);
  if ( (v9 & 0xA000) == 0 )
  {
    v9 |= 0x2000u;
    *((_WORD *)v17 + 36) = v9;
  }
  if ( (v9 & 0x2000) == 0 )
  {
    v13 = AddPublicObject(
            *((unsigned __int16 *)v8 + 37),
            *((void **)v8 + 6),
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a3 + 5) + 16LL) + 456LL) + 56LL));
    v12 = v18;
    if ( v13 )
    {
      v12 = v18 | 0x2000;
    }
LABEL_18:
    *a1 |= 0x80000000;
    if ( *((__int16 *)v8 + 36) < 0 )
    {
      v14 = AnticipatePost(*((struct tagDDECONV **)a3 + 4), xxxAdviseDataAck, 0LL, v16, v8, v12);
      goto LABEL_28;
    }
    xxxClientFreeDDEHandle((__int64)v16, v12 & 0xFFFFFFFE);
    if ( (unsigned int)Feature_3557270843__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( (struct tagDDECONV *)HMValidateHandleNoSecure(*(_QWORD *)a3, 10) != a3 )
      {
LABEL_22:
        *a2 = 0LL;
        return 3;
      }
    }
    else if ( (*(_BYTE *)(_HMPheFromObject((__int64)a3) + 25) & 1) != 0 )
    {
      goto LABEL_22;
    }
    v15 = Createpxs(0LL, 0LL, 0LL, v8, v12 | 0x200);
    if ( v15 )
    {
      *((_QWORD *)v15 + 2) = *(_QWORD *)(*((_QWORD *)a3 + 6) + 16LL);
      v14 = *(void **)v15;
    }
    else
    {
      v14 = 0LL;
    }
LABEL_28:
    *a2 = (__int64)v14;
    if ( v14 )
    {
      return v6;
    }
    return 3;
  }
  if ( !IsObjectPublic(*((void **)v8 + 6), 0x2000LL) )
  {
    v10 = GiveObject(
            *((unsigned __int16 *)v8 + 37),
            *((_QWORD *)v8 + 6),
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a3 + 6) + 16LL) + 456LL) + 56LL));
    v11 = v18;
    if ( v10 )
    {
      v11 = v18 | 0x4000;
    }
    v12 = v11 | 0x400;
    goto LABEL_18;
  }
  Win32FreePool(v8);
  return 3LL;
}
