/*
 * XREFs of ?xxxRequestAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddPublicObject@@YAHIPEAXK@Z
 *     ?AnticipatePost@@YAPEAXPEAUtagDDECONV@@P6AKPEAKPEA_J0@ZPEAX4PEAUtagINTDDEINFO@@K@Z
 *     ?Createpxs@@YAPEAUtagXSTATE@@P6AKPEAKPEA_JPEAUtagDDECONV@@@ZPEAX4PEAUtagINTDDEINFO@@K@Z
 *     ?FreeListAdd@@YAHPEAUtagDDECONV@@PEAXK@Z
 *     ?GiveObject@@YAHIPEAXK@Z
 *     ?IsObjectPublic@@YAPEAUtagPUBOBJ@@PEAX@Z
 *     ?PopState@@YAXPEAUtagDDECONV@@@Z
 *     ?xxxAdviseData@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxCopyAckIn@@YAKPEAKPEA_JPEAUtagDDECONV@@PEAPEAUtagINTDDEINFO@@@Z
 *     ?xxxCopyDdeIn@@YAKPEAXPEAKPEAPEAXPEAPEAUtagINTDDEINFO@@@Z
 *     ?xxxUnexpectedServerPost@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     Feature_3557270843__private_IsEnabledDeviceUsageNoInline
 *     HMValidateHandleNoSecure
 *     xxxClientGetDDEFlags
 */

__int64 __fastcall xxxRequestAck(unsigned int *a1, __int64 *a2, struct tagDDECONV *a3)
{
  unsigned int v4; // r8d
  unsigned int v7; // r8d
  __int64 v9; // rcx
  __int64 v10; // rsi
  __int16 DDEFlags; // r13
  bool v12; // zf
  unsigned int v13; // edi
  bool v14; // zf
  __int64 v15; // r8
  __int64 v16; // r9
  struct tagINTDDEINFO *v17; // r14
  __int16 v18; // ax
  int v19; // eax
  unsigned int v20; // esi
  unsigned int v21; // esi
  int v22; // eax
  struct tagXSTATE *v23; // rax
  void *v24; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v25; // [rsp+80h] [rbp+40h] BYREF
  struct tagINTDDEINFO *v26; // [rsp+98h] [rbp+58h] BYREF

  v26 = 0LL;
  v4 = *a1;
  v24 = 0LL;
  v7 = v4 - 996;
  if ( v7 )
  {
    if ( v7 != 1 )
    {
      return xxxUnexpectedServerPost(a1, a2, a3);
    }
    v9 = *a2;
    v10 = *((_QWORD *)a3 + 7);
    v25 = 131;
    DDEFlags = xxxClientGetDDEFlags(v9, 131LL);
    if ( (unsigned int)Feature_3557270843__private_IsEnabledDeviceUsageNoInline() )
    {
      v12 = HMValidateHandleNoSecure(*(_QWORD *)a3, 10) == (_QWORD)a3;
    }
    else
    {
      v12 = (*(_BYTE *)(_HMPheFromObject((__int64)a3) + 25) & 1) == 0;
    }
    if ( !v12 || *((_QWORD *)a3 + 7) != v10 )
    {
      return 3LL;
    }
    if ( (DDEFlags & 0x1000) == 0 )
    {
      return xxxAdviseData(a1, a2, a3);
    }
    v13 = xxxCopyDdeIn(*a2, &v25, &v24, &v26);
    if ( (unsigned int)Feature_3557270843__private_IsEnabledDeviceUsageNoInline() )
    {
      v14 = HMValidateHandleNoSecure(*(_QWORD *)a3, 10) == (_QWORD)a3;
    }
    else
    {
      v14 = (*(_BYTE *)(_HMPheFromObject((__int64)a3) + 25) & 1) == 0;
    }
    if ( v14 && *((_QWORD *)a3 + 7) == v10 )
    {
      if ( v13 == 2 )
      {
        v17 = v26;
        v18 = *((_WORD *)v26 + 36);
        if ( (v18 & 0xA000) == 0 )
        {
          *((_WORD *)v26 + 36) = v18 | 0x2000;
        }
        if ( (DDEFlags & 0x2000) != 0 )
        {
          if ( IsObjectPublic(*((void **)v17 + 6), 0x2000LL, v15, v16) )
          {
            Win32FreePool(v17);
            return 3LL;
          }
          v19 = GiveObject(
                  *((unsigned __int16 *)v17 + 37),
                  *((_QWORD *)v17 + 6),
                  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a3 + 6) + 16LL) + 456LL) + 56LL));
          v20 = v25;
          if ( v19 )
          {
            v20 = v25 | 0x4000;
          }
          v21 = v20 | 0x400;
        }
        else
        {
          v22 = AddPublicObject(
                  *((unsigned __int16 *)v17 + 37),
                  *((void **)v17 + 6),
                  *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a3 + 5) + 16LL) + 456LL) + 56LL),
                  v16);
          v21 = v25;
          if ( v22 )
          {
            v21 = v25 | 0x2000;
          }
        }
        *a1 |= 0x80000000;
        if ( DDEFlags < 0 )
        {
          v23 = (struct tagXSTATE *)AnticipatePost(
                                      *((struct tagDDECONV **)a3 + 4),
                                      (unsigned int (*)(unsigned int *, __int64 *, struct tagDDECONV *))xxxAdviseDataAck,
                                      0LL,
                                      v24,
                                      v17,
                                      v21);
        }
        else
        {
          FreeListAdd(a3, v24, v21 & 0xFFFFFFFE);
          v23 = Createpxs(0LL, 0LL, 0LL, v17, v21 | 0x200);
          if ( v23 )
          {
            *((_QWORD *)v23 + 2) = *(_QWORD *)(*((_QWORD *)a3 + 6) + 16LL);
            v23 = *(struct tagXSTATE **)v23;
          }
        }
        *a2 = (__int64)v23;
        if ( v23 )
        {
          PopState(a3);
        }
        else
        {
          return 3;
        }
      }
    }
    else
    {
      v13 = 3;
      if ( v26 )
      {
        Win32FreePool(v26);
      }
    }
    return v13;
  }
  v13 = xxxCopyAckIn(a1, a2, a3, &v26);
  if ( (unsigned int)Feature_3557270843__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( (struct tagDDECONV *)HMValidateHandleNoSecure(*(_QWORD *)a3, 10) != a3 )
    {
      return 0;
    }
  }
  else if ( (*(_BYTE *)(_HMPheFromObject((__int64)a3) + 25) & 1) != 0 )
  {
    return 0;
  }
  if ( v13 != 2 )
  {
    return v13;
  }
  PopState(a3);
  return 2LL;
}
