/*
 * XREFs of ?xxxPoke@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 * Callers:
 *     ?xxxUnexpectedClientPost@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 * Callees:
 *     ?AddPublicObject@@YAHIPEAXK@Z
 *     ?AnticipatePost@@YAPEAXPEAUtagDDECONV@@P6AKPEAKPEA_J0@ZPEAX4PEAUtagINTDDEINFO@@K@Z
 *     ?GiveObject@@YAHIPEAXK@Z
 *     ?IsObjectPublic@@YAPEAUtagPUBOBJ@@PEAX@Z
 *     ?xxxCopyDdeIn@@YAKPEAXPEAKPEAPEAXPEAPEAUtagINTDDEINFO@@@Z
 *     Feature_3557270843__private_IsEnabledDeviceUsageNoInline
 *     HMValidateHandleNoSecure
 */

__int64 __fastcall xxxPoke(unsigned int *a1, __int64 *a2, struct tagDDECONV *a3)
{
  unsigned int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  struct tagINTDDEINFO *v11; // rbx
  bool v12; // zf
  unsigned int v13; // eax
  unsigned int v14; // eax
  void *v15; // rax
  struct tagINTDDEINFO *v16; // [rsp+30h] [rbp-10h] BYREF
  void *v17; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v18; // [rsp+88h] [rbp+48h] BYREF

  v16 = 0LL;
  v17 = 0LL;
  v18 = 131;
  v6 = xxxCopyDdeIn(*a2, &v18, &v17, &v16);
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
    if ( v16 )
    {
      Win32FreePool(v16);
    }
    return v6;
  }
  if ( v6 != 2 )
  {
    return v6;
  }
  v11 = v16;
  if ( (*((_WORD *)v16 + 36) & 0x2000) == 0 )
  {
    v12 = (unsigned int)AddPublicObject(
                          *((unsigned __int16 *)v16 + 37),
                          *((void **)v16 + 6),
                          *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a3 + 5) + 16LL) + 456LL) + 56LL),
                          v9) == 0;
    v14 = v18;
    if ( !v12 )
    {
      v14 = v18 | 0x2000;
    }
    goto LABEL_16;
  }
  if ( !IsObjectPublic(*((void **)v16 + 6), v7, v8, v9) )
  {
    v12 = (unsigned int)GiveObject(
                          *((unsigned __int16 *)v11 + 37),
                          *((_QWORD *)v11 + 6),
                          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a3 + 6) + 16LL) + 456LL) + 56LL)) == 0;
    v13 = v18;
    if ( !v12 )
    {
      v13 = v18 | 0x4000;
    }
    v14 = v13 | 0x400;
LABEL_16:
    *a1 |= 0x80000000;
    v15 = AnticipatePost(*((struct tagDDECONV **)a3 + 4), xxxPokeAck, v17, 0LL, v11, v14);
    *a2 = (__int64)v15;
    if ( !v15 )
    {
      return 3;
    }
    return v6;
  }
  Win32FreePool(v11);
  return 3LL;
}
