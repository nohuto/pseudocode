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
  __int64 v7; // r8
  __int64 v8; // r9
  struct tagINTDDEINFO *v10; // rsi
  __int16 v11; // ax
  int v12; // eax
  unsigned int v13; // ebx
  unsigned int v14; // ebx
  int v15; // eax
  void *v16; // rax
  struct tagXSTATE *v17; // rax
  void *v18; // [rsp+30h] [rbp-10h] BYREF
  struct tagINTDDEINFO *v19; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v20; // [rsp+88h] [rbp+48h] BYREF

  v20 = 131;
  v19 = 0LL;
  v18 = 0LL;
  v6 = xxxCopyDdeIn(*a2, &v20, &v18, &v19);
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
    if ( v19 )
    {
      Win32FreePool(v19);
    }
    return v6;
  }
  if ( v6 != 2 )
  {
    return v6;
  }
  v10 = v19;
  v11 = *((_WORD *)v19 + 36);
  if ( (v11 & 0xA000) == 0 )
  {
    v11 |= 0x2000u;
    *((_WORD *)v19 + 36) = v11;
  }
  if ( (v11 & 0x2000) == 0 )
  {
    v15 = AddPublicObject(
            *((unsigned __int16 *)v10 + 37),
            *((void **)v10 + 6),
            *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a3 + 5) + 16LL) + 456LL) + 56LL),
            v8);
    v14 = v20;
    if ( v15 )
    {
      v14 = v20 | 0x2000;
    }
LABEL_18:
    *a1 |= 0x80000000;
    if ( *((__int16 *)v10 + 36) < 0 )
    {
      v16 = AnticipatePost(*((struct tagDDECONV **)a3 + 4), xxxAdviseDataAck, 0LL, v18, v10, v14);
      goto LABEL_28;
    }
    xxxClientFreeDDEHandle((__int64)v18, v14 & 0xFFFFFFFE);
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
    v17 = Createpxs(0LL, 0LL, 0LL, v10, v14 | 0x200);
    if ( v17 )
    {
      *((_QWORD *)v17 + 2) = *(_QWORD *)(*((_QWORD *)a3 + 6) + 16LL);
      v16 = *(void **)v17;
    }
    else
    {
      v16 = 0LL;
    }
LABEL_28:
    *a2 = (__int64)v16;
    if ( v16 )
    {
      return v6;
    }
    return 3;
  }
  if ( !IsObjectPublic(*((void **)v10 + 6), 0x2000LL, v7, v8) )
  {
    v12 = GiveObject(
            *((unsigned __int16 *)v10 + 37),
            *((_QWORD *)v10 + 6),
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a3 + 6) + 16LL) + 456LL) + 56LL));
    v13 = v20;
    if ( v12 )
    {
      v13 = v20 | 0x4000;
    }
    v14 = v13 | 0x400;
    goto LABEL_18;
  }
  Win32FreePool(v10);
  return 3LL;
}
