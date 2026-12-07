/*
 * XREFs of ShipAssert
 * Callers:
 *     ShipAssertMsgA
 * Callees:
 *     __security_check_cookie
 *     GetShipAssertBuffer
 *     WerEscalationLazyInit
 */

__int64 __fastcall ShipAssert(int a1, int a2)
{
  struct _TEB *v4; // rsi
  $5E1838D9278E4A07AC3F5C12FB39DB95 *v5; // rdi
  __int64 result; // rax
  unsigned int *p_LastErrorValue; // rsi
  unsigned int v8; // r14d
  _DWORD *ShipAssertBuffer; // rax
  unsigned int v10; // ecx
  int v11; // r9d
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  __int64 i; // r8
  __int64 v17; // rdx
  _DWORD v18[4]; // [rsp+28h] [rbp-120h]
  $5E1838D9278E4A07AC3F5C12FB39DB95 *v19; // [rsp+38h] [rbp-110h]
  unsigned int *v20; // [rsp+40h] [rbp-108h]
  int v21; // [rsp+50h] [rbp-F8h]
  int v22; // [rsp+54h] [rbp-F4h]
  _DWORD v23[42]; // [rsp+58h] [rbp-F0h]

  v4 = NtCurrentTeb();
  v5 = &v4->6126;
  v19 = &v4->6126;
  result = v4->SameTebFlags;
  if ( (result & 0x10) == 0 )
  {
    p_LastErrorValue = &v4->LastErrorValue;
    v20 = p_LastErrorValue;
    v8 = *p_LastErrorValue;
    v5->SameTebFlags = result | 0x10;
    ShipAssertBuffer = GetShipAssertBuffer();
    if ( ShipAssertBuffer && ShipAssertBuffer != (_DWORD *)255 && ShipAssertBuffer != (_DWORD *)238 )
    {
      v10 = ((unsigned __int16)_InterlockedExchangeAdd(&dword_1801C2F70, 1u) + 1) & 0x3FF;
      ShipAssertBuffer[2 * v10] = a1;
      ShipAssertBuffer[2 * v10 + 1] = a2;
    }
    v18[0] = a1;
    v18[1] = a2;
    v18[2] = 0;
    if ( (int)WerEscalationLazyInit() >= 0 && !g_disableEscalation )
    {
      v11 = *(_DWORD *)(g_werEscalationData + 560);
      v12 = *(_DWORD *)(g_werEscalationData + 520);
      v21 = 16;
      v23[0] = v12;
      v22 = 1;
      v13 = *(_DWORD *)(g_werEscalationData + 524);
      v23[2] = 16;
      v23[4] = v13;
      v23[3] = 1;
      v14 = *(_DWORD *)(g_werEscalationData + 528);
      v23[6] = 16;
      v23[8] = v14;
      v23[7] = 1;
      v15 = *(_DWORD *)(g_werEscalationData + 532);
      v23[10] = 16;
      v23[12] = v15;
      v23[11] = 1;
      for ( i = 0LL; (unsigned int)i < 3; i = (unsigned int)(i + 1) )
      {
        v17 = 2LL * (unsigned int)(i + 4);
        *(&v21 + 2 * v17) = 16;
        v23[2 * v17] = v18[i];
        v23[2 * v17 - 1] = 1;
      }
      v23[22] = 16;
      v23[24] = v11;
      v23[23] = 1;
    }
    result = 65519LL;
    v5->SameTebFlags &= ~0x10u;
    *p_LastErrorValue = v8;
  }
  return result;
}
