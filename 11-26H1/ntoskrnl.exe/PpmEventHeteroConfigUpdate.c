/*
 * XREFs of PpmEventHeteroConfigUpdate
 * Callers:
 *     PopInitializeHeteroProcessors
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 *     KeGetPrcb
 */

BOOLEAN PpmEventHeteroConfigUpdate()
{
  BOOLEAN result; // al
  unsigned __int64 v1; // rdi
  unsigned __int16 v2; // bx
  unsigned __int64 v3; // rdx
  unsigned __int8 *Prcb; // rax
  __int16 v5; // cx
  unsigned __int8 v6; // [rsp+30h] [rbp-39h] BYREF
  unsigned __int8 v7; // [rsp+31h] [rbp-38h] BYREF
  unsigned __int8 v8; // [rsp+32h] [rbp-37h] BYREF
  __int16 v9; // [rsp+34h] [rbp-35h] BYREF
  int v10; // [rsp+38h] [rbp-31h]
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp-29h] BYREF
  unsigned __int8 *v12; // [rsp+50h] [rbp-19h]
  __int64 v13; // [rsp+58h] [rbp-11h]
  unsigned __int8 *v14; // [rsp+60h] [rbp-9h]
  __int64 v15; // [rsp+68h] [rbp-1h]
  unsigned __int8 *v16; // [rsp+70h] [rbp+7h]
  __int64 v17; // [rsp+78h] [rbp+Fh]
  unsigned __int8 *v18; // [rsp+80h] [rbp+17h]
  __int64 v19; // [rsp+88h] [rbp+1Fh]

  result = 0;
  v6 = 0;
  v8 = 0;
  v9 = 0;
  v7 = 0;
  if ( PpmEtwRegistered )
  {
    result = EtwEventEnabled(PpmEtwHandle, &PPM_ETW_PROCESSOR_CLASS_UPDATE);
    if ( result )
    {
      v1 = PpmCheckRegistered.Bitmap[0];
      v2 = 0;
      while ( 1 )
      {
        v10 = 0;
        while ( !v1 )
        {
          result = ++v2;
          if ( v2 >= (unsigned int)PpmCheckRegistered.Count )
          {
            return result;
          }
          v1 = PpmCheckRegistered.Bitmap[v2];
        }
        _BitScanForward64(&v3, v1);
        v1 &= ~(1LL << v3);
        Prcb = (unsigned __int8 *)KeGetPrcb(*((_DWORD *)qword_140F27D28 + 64 * v2 + (unsigned int)(unsigned __int8)v3));
        v6 = Prcb[35488];
        v5 = Prcb[208];
        UserData.Ptr = (ULONGLONG)&v9;
        v14 = &v6;
        v9 = v5;
        v12 = Prcb + 209;
        *(_QWORD *)&UserData.Size = 2LL;
        v13 = 1LL;
        v15 = 1LL;
        v7 = Prcb[35489];
        v16 = &v7;
        v17 = 1LL;
        v8 = Prcb[35490];
        v18 = &v8;
        v19 = 1LL;
        EtwWrite(PpmEtwHandle, &PPM_ETW_PROCESSOR_CLASS_UPDATE, 0LL, 5u, &UserData);
      }
    }
  }
  return result;
}
