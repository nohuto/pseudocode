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
  struct tagINTDDEINFO *v9; // rbx
  bool v10; // zf
  unsigned int v11; // eax
  unsigned int v12; // eax
  void *v13; // rax
  struct tagINTDDEINFO *v14; // [rsp+30h] [rbp-10h] BYREF
  void *v15; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v16; // [rsp+88h] [rbp+48h] BYREF

  v14 = 0LL;
  v15 = 0LL;
  v16 = 131;
  v6 = xxxCopyDdeIn(*a2, &v16, &v15, &v14);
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
    if ( v14 )
    {
      Win32FreePool(v14);
    }
    return v6;
  }
  if ( v6 != 2 )
  {
    return v6;
  }
  v9 = v14;
  if ( (*((_WORD *)v14 + 36) & 0x2000) == 0 )
  {
    v10 = (unsigned int)AddPublicObject(
                          *((unsigned __int16 *)v14 + 37),
                          *((void **)v14 + 6),
                          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a3 + 5) + 16LL) + 456LL) + 56LL)) == 0;
    v12 = v16;
    if ( !v10 )
    {
      v12 = v16 | 0x2000;
    }
    goto LABEL_16;
  }
  if ( !IsObjectPublic(*((void **)v14 + 6), v7) )
  {
    v10 = (unsigned int)GiveObject(
                          *((unsigned __int16 *)v9 + 37),
                          *((_QWORD *)v9 + 6),
                          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a3 + 6) + 16LL) + 456LL) + 56LL)) == 0;
    v11 = v16;
    if ( !v10 )
    {
      v11 = v16 | 0x4000;
    }
    v12 = v11 | 0x400;
LABEL_16:
    *a1 |= 0x80000000;
    v13 = AnticipatePost(*((struct tagDDECONV **)a3 + 4), xxxPokeAck, v15, 0LL, v9, v12);
    *a2 = (__int64)v13;
    if ( !v13 )
    {
      return 3;
    }
    return v6;
  }
  Win32FreePool(v9);
  return 3LL;
}
