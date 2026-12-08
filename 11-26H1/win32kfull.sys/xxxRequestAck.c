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
  struct tagINTDDEINFO *v15; // r14
  __int16 v16; // ax
  int v17; // eax
  unsigned int v18; // esi
  unsigned int v19; // esi
  int v20; // eax
  struct tagXSTATE *v21; // rax
  void *v22; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v23; // [rsp+80h] [rbp+40h] BYREF
  struct tagINTDDEINFO *v24; // [rsp+98h] [rbp+58h] BYREF

  v24 = 0LL;
  v4 = *a1;
  v22 = 0LL;
  v7 = v4 - 996;
  if ( v7 )
  {
    if ( v7 != 1 )
    {
      return xxxUnexpectedServerPost(a1, a2, a3);
    }
    v9 = *a2;
    v10 = *((_QWORD *)a3 + 7);
    v23 = 131;
    DDEFlags = xxxClientGetDDEFlags(v9, 131);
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
    v13 = xxxCopyDdeIn(*a2, &v23, &v22, &v24);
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
        v15 = v24;
        v16 = *((_WORD *)v24 + 36);
        if ( (v16 & 0xA000) == 0 )
        {
          *((_WORD *)v24 + 36) = v16 | 0x2000;
        }
        if ( (DDEFlags & 0x2000) != 0 )
        {
          if ( IsObjectPublic(*((void **)v15 + 6), 0x2000LL) )
          {
            Win32FreePool(v15);
            return 3LL;
          }
          v17 = GiveObject(
                  *((unsigned __int16 *)v15 + 37),
                  *((_QWORD *)v15 + 6),
                  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a3 + 6) + 16LL) + 456LL) + 56LL));
          v18 = v23;
          if ( v17 )
          {
            v18 = v23 | 0x4000;
          }
          v19 = v18 | 0x400;
        }
        else
        {
          v20 = AddPublicObject(
                  *((unsigned __int16 *)v15 + 37),
                  *((void **)v15 + 6),
                  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a3 + 5) + 16LL) + 456LL) + 56LL));
          v19 = v23;
          if ( v20 )
          {
            v19 = v23 | 0x2000;
          }
        }
        *a1 |= 0x80000000;
        if ( DDEFlags < 0 )
        {
          v21 = (struct tagXSTATE *)AnticipatePost(
                                      *((struct tagDDECONV **)a3 + 4),
                                      (unsigned int (*)(unsigned int *, __int64 *, struct tagDDECONV *))xxxAdviseDataAck,
                                      0LL,
                                      v22,
                                      v15,
                                      v19);
        }
        else
        {
          FreeListAdd(a3, v22, v19 & 0xFFFFFFFE);
          v21 = Createpxs(0LL, 0LL, 0LL, v15, v19 | 0x200);
          if ( v21 )
          {
            *((_QWORD *)v21 + 2) = *(_QWORD *)(*((_QWORD *)a3 + 6) + 16LL);
            v21 = *(struct tagXSTATE **)v21;
          }
        }
        *a2 = (__int64)v21;
        if ( v21 )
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
      if ( v24 )
      {
        Win32FreePool(v24);
      }
    }
    return v13;
  }
  v13 = xxxCopyAckIn(a1, a2, a3, &v24);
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
