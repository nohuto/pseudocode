/*
 * XREFs of ?EnsureKMDpiMetricsCacheNode@@YAPEAUtagDpiKMMetricsCacheNode@@H@Z
 * Callers:
 *     GetDPIMETRICSForDpiUnsafe
 * Callees:
 *     <none>
 */

struct tagDpiKMMetricsCacheNode *__fastcall EnsureKMDpiMetricsCacheNode(int a1)
{
  unsigned __int16 *v2; // rbx
  const wchar_t *i; // r8
  __int64 v5; // rax

  if ( *(_QWORD *)(W32GetUserSessionState() + 67400) && **(unsigned __int16 **)(W32GetUserSessionState() + 67400) == a1 )
  {
    v2 = *(unsigned __int16 **)(W32GetUserSessionState() + 67400);
LABEL_4:
    if ( v2 )
    {
      goto LABEL_5;
    }
  }
  else
  {
    v2 = *(unsigned __int16 **)(W32GetUserSessionState() + 67392);
    if ( v2 )
    {
      while ( *v2 != a1 )
      {
        v2 = (unsigned __int16 *)*((_QWORD *)v2 + 1);
        if ( !v2 )
        {
          goto LABEL_4;
        }
      }
      goto LABEL_5;
    }
  }
  for ( i = L"d"; (__int64)i < (__int64)DesktopScaleFactorCutoffs; i += 2 )
  {
    if ( (96 * *(_DWORD *)i + 50) / 0x64u == a1 )
    {
      v5 = Win32AllocPoolZInit(96LL, 1768973397LL);
      v2 = (unsigned __int16 *)v5;
      if ( v5 )
      {
        *(_WORD *)v5 = a1;
        *(_WORD *)(v5 + 2) = 1;
        *(_QWORD *)(v5 + 8) = *(_QWORD *)(W32GetUserSessionState() + 67392);
        *(_QWORD *)(W32GetUserSessionState() + 67392) = v2;
        goto LABEL_5;
      }
      break;
    }
  }
  if ( v2 )
  {
LABEL_5:
    *(_QWORD *)(W32GetUserSessionState() + 67400) = v2;
  }
  return (struct tagDpiKMMetricsCacheNode *)v2;
}
