/*
 * XREFs of ?EnsureKMDpiMetricsCacheNode@@YAPEAUtagDpiKMMetricsCacheNode@@H@Z
 * Callers:
 *     GetDPIMETRICSForDpiUnsafe
 * Callees:
 *     <none>
 */

struct tagDpiKMMetricsCacheNode *__fastcall EnsureKMDpiMetricsCacheNode(__int64 a1, __int64 a2)
{
  int v2; // edi
  unsigned __int16 *v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int16 *v7; // rbx
  const wchar_t *i; // r8
  unsigned __int16 *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx

  v2 = a1;
  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 67400)
    && (v3 = *(unsigned __int16 **)(W32GetUserSessionState(v4, v3) + 67400), *v3 == v2) )
  {
    v7 = *(unsigned __int16 **)(W32GetUserSessionState(v4, v3) + 67400);
LABEL_4:
    if ( v7 )
    {
      goto LABEL_5;
    }
  }
  else
  {
    v7 = *(unsigned __int16 **)(W32GetUserSessionState(v4, v3) + 67392);
    if ( v7 )
    {
      while ( *v7 != v2 )
      {
        v7 = (unsigned __int16 *)*((_QWORD *)v7 + 1);
        if ( !v7 )
        {
          goto LABEL_4;
        }
      }
      goto LABEL_5;
    }
  }
  for ( i = L"d"; (__int64)i < (__int64)DesktopScaleFactorCutoffs; i += 2 )
  {
    v6 = (unsigned int)(96 * *(_DWORD *)i + 50);
    v5 = (unsigned int)v6 / 0x64;
    if ( (_DWORD)v5 == v2 )
    {
      v10 = (unsigned __int16 *)Win32AllocPoolZInit(96LL, 1768973397LL);
      v7 = v10;
      if ( v10 )
      {
        *v10 = v2;
        v10[1] = 1;
        v11 = *(_QWORD *)(W32GetUserSessionState(v6, v5) + 67392);
        *((_QWORD *)v7 + 1) = v11;
        *(_QWORD *)(W32GetUserSessionState(v11, v12) + 67392) = v7;
        goto LABEL_5;
      }
      break;
    }
  }
  if ( v7 )
  {
LABEL_5:
    *(_QWORD *)(W32GetUserSessionState(v6, v5) + 67400) = v7;
  }
  return (struct tagDpiKMMetricsCacheNode *)v7;
}
