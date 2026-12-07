/*
 * XREFs of ?RecalcUIPI@tagQ@@QEAAXPEBUtagTHREADINFO@@W4RecalcMode@1@@Z
 * Callers:
 *     ?RecalculateQueueInfo2@@YAXXZ
 *     RecalculateQueueInfo
 * Callees:
 *     Feature_RecalculateQueueInfoUpdate__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall tagQ::RecalcUIPI(unsigned int *a1, __int64 a2, int a3)
{
  __int64 v3; // r14
  unsigned int v6; // edi
  unsigned int v7; // esi
  __int64 result; // rax
  unsigned int v9; // ecx

  v3 = *(_QWORD *)(a2 + 456);
  v6 = *(_DWORD *)(v3 + 304);
  v7 = *(_DWORD *)(v3 + 308);
  if ( !a3 && *(_QWORD *)v3 == *(_QWORD *)(W32GetUserGdiSessionState(a1) + 40) )
  {
    v6 = 0x2000;
  }
  result = Feature_RecalculateQueueInfoUpdate__private_IsEnabledDeviceUsageNoInline();
  if ( (_DWORD)result )
  {
    if ( *a1 < v6 )
    {
      *a1 = v6;
    }
    result = a1[1];
    if ( !a3 )
    {
      if ( (_DWORD)result == -1 )
      {
LABEL_18:
        a1[1] = v7;
        return result;
      }
      goto LABEL_10;
    }
    if ( (_DWORD)result != v7 )
    {
      a1[1] = 0;
    }
    a1[2] = 0;
  }
  else
  {
    v9 = *a1;
    if ( !a3 )
    {
      result = a1[1];
      if ( v9 < v6 )
      {
        *a1 = v6;
        if ( (_DWORD)result )
        {
          v7 = 0;
        }
        goto LABEL_18;
      }
LABEL_10:
      if ( (_DWORD)result != v7 )
      {
        a1[1] = 0;
      }
      return result;
    }
    if ( v9 < v6 )
    {
      *a1 = v6;
      *(_QWORD *)(a1 + 1) = 0LL;
    }
  }
  return result;
}
