/*
 * XREFs of ?_HitTestEdgyRegion@Edgy@@YA?AUtagHIT_TEST_RESULT@1@AEBUtagEDGY_DATA@@PEAXUtagPOINT@@W4tagPOINTER_DEVICE_TYPE@@H@Z
 * Callers:
 *     ?_GetArcData@Edgy@@YA?AUtagARC_DATA@1@AEAUtagEDGY_DATA@@QEAX@Z
 *     ?_StoreLastUpDataAndPost@Edgy@@YAXAEAUtagEDGY_DATA@@QEAX@Z
 * Callees:
 *     __security_check_cookie
 *     _GetPointerDeviceRects
 *     PtInRect
 */

_QWORD *__fastcall Edgy::_HitTestEdgyRegion(_QWORD *a1, unsigned int *a2, __int64 a3, __int64 a4, int a5, int a6)
{
  unsigned int v10; // r14d
  unsigned int v11; // r8d
  LONG top; // r15d
  LONG left; // r12d
  RECT v14; // xmm1
  __int64 v15; // r10
  int v16; // r9d
  __int64 v17; // rcx
  int *v18; // r11
  int v19; // edx
  int v20; // r9d
  __int64 v21; // r10
  __int64 v22; // r11
  RECT rc; // [rsp+20h] [rbp-58h] BYREF
  RECT v25; // [rsp+30h] [rbp-48h] BYREF

  a1[2] = 0LL;
  *a1 = 0LL;
  a1[1] = 0LL;
  v25 = 0LL;
  if ( (unsigned int)GetPointerDeviceRects(a3, &v25, 0LL, a4) )
  {
    v10 = *a2;
    v11 = 0;
    top = v25.top;
    left = v25.left;
    v14 = v25;
    while ( 1 )
    {
      if ( v11 >= v10 )
      {
        return a1;
      }
      v15 = *((_QWORD *)a2 + 1) + 32LL * v11;
      if ( *(_QWORD *)v15 == a3 )
      {
        v16 = *(_DWORD *)(v15 + 16);
        if ( a5 == 3 )
        {
          v17 = a6 != 0 ? 2 : 0;
        }
        else
        {
          if ( a5 != 1 )
          {
            goto LABEL_20;
          }
          v17 = 1LL;
        }
        v18 = (int *)((char *)&a2[13 * v17 + 12] + (-(__int64)(((v16 - 1) & 0xFFFFFFFD) == 0) & 0xFFFFFFFFFFFFFFE8uLL));
        if ( v18 )
        {
          v19 = *v18;
          rc = v14;
          if ( v16 )
          {
            switch ( v16 )
            {
              case 1:
                rc.bottom = top + v19;
                break;
              case 2:
                ++rc.right;
                rc.left = v25.right - v19;
                break;
              case 3:
                ++rc.bottom;
                rc.top = v25.bottom - v19;
                break;
              default:
                rc = 0LL;
                break;
            }
          }
          else
          {
            rc.right = left + v19;
          }
          if ( PtInRect(&rc, (POINT)a4) )
          {
            *a1 = v21;
            a1[1] = v22;
            *((_DWORD *)a1 + 4) = v20;
            return a1;
          }
        }
      }
LABEL_20:
      ++v11;
    }
  }
  return a1;
}
