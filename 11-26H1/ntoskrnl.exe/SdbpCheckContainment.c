/*
 * XREFs of SdbpCheckContainment
 * Callers:
 *     <none>
 * Callees:
 *     AslFree
 *     AslLogCallPrintf
 *     SdbFindFirstTag
 *     SdbGetStringTagPtr
 *     SdbpGetVelocityState
 *     SdbpUmaInit_PCWSTR
 *     SdbReadDWORDTag
 */

_BOOL8 __fastcall SdbpCheckContainment(
        _DWORD *a1,
        __int64 a2,
        _RTL_RUN_ONCE *a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6)
{
  BOOL VelocityState; // esi
  unsigned int FirstTag; // ebp
  unsigned int v10; // edi
  unsigned int DWORDTag; // ebp
  unsigned __int16 *StringTagPtr; // rax
  __int128 v13; // kr00_16
  __int64 v14; // rcx
  __int64 v16; // [rsp+20h] [rbp-38h] BYREF
  __int128 v17; // [rsp+28h] [rbp-30h] BYREF
  int v18; // [rsp+60h] [rbp+8h] BYREF

  VelocityState = 0;
  v18 = 0;
  LODWORD(v16) = 0;
  v17 = 0LL;
  FirstTag = SdbFindFirstTag((__int64)a3, a5, 16484);
  if ( FirstTag )
  {
    v10 = SdbFindFirstTag((__int64)a3, a5, 24649);
    if ( v10 )
    {
      DWORDTag = SdbReadDWORDTag((__int64)a3, FirstTag, 0);
      if ( DWORDTag )
      {
        StringTagPtr = (unsigned __int16 *)SdbGetStringTagPtr(a3, v10);
        SdbpUmaInit_PCWSTR(StringTagPtr, (unsigned __int16 **)&v17);
        v13 = v17;
        if ( (_QWORD)v17 )
        {
          VelocityState = SdbpGetVelocityState((int *)&v16, &v18, (const wchar_t *)v17, DWORDTag);
          if ( (_QWORD)v13 != *((_QWORD *)&v13 + 1) )
          {
            AslFree(v14, (void *)v13);
          }
        }
        else if ( *((_QWORD *)&v17 + 1) )
        {
          AslLogCallPrintf(1LL, (__int64)"SdbpCheckContainment", 3236LL, (__int64)"Out of memory", v16);
        }
        else
        {
          AslLogCallPrintf(
            1LL,
            (__int64)"SdbpCheckContainment",
            3242LL,
            (__int64)"Failed to get the string from the database",
            v16);
        }
      }
    }
  }
  *a1 = v18;
  if ( a6 )
  {
    *(_DWORD *)(a6 + 80) = 1;
  }
  return VelocityState;
}
