/*
 * XREFs of ?PanLockDisplayArea@@YAXPEAUDHPDEV__@@PEAU_RECTL@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ShadowUnLockWait@@YAXPEAU_PANDEV@@@Z
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall PanLockDisplayArea(struct DHPDEV__ *a1, __m128i *a2)
{
  LONG v2; // ebx
  LONG v4; // r11d
  LONG v5; // eax
  int v6; // r9d
  int v7; // r10d
  __int64 v8; // rax
  unsigned int v9; // ecx
  unsigned int v10; // r8d
  __int64 v11; // r12
  __int64 v12; // r13
  __int64 v13; // r15
  __int64 v14; // rbx
  __int64 v15; // rsi
  __int64 v16; // r14
  __int64 v17; // r14
  char *v18; // rbx
  HSEMAPHORE *v19; // rsi
  __int64 v20; // rbp
  __int64 i; // [rsp+20h] [rbp-B8h]
  _BYTE v22[80]; // [rsp+30h] [rbp-A8h] BYREF
  char v23; // [rsp+80h] [rbp-58h] BYREF

  v2 = a2->m128i_i32[2];
  v4 = _mm_cvtsi128_si32(*a2);
  if ( v4 > v2 )
  {
    v5 = v4;
    v4 = a2->m128i_i32[2];
    v2 = v5;
  }
  v6 = HIDWORD(a2->m128i_i64[0]);
  v7 = HIDWORD(*(unsigned __int128 *)a2);
  if ( v6 > v7 )
  {
    v6 = HIDWORD(*(unsigned __int128 *)a2);
    v7 = HIDWORD(a2->m128i_i64[0]);
  }
  v8 = *((_QWORD *)a1 + 8);
  if ( v4 < 0 )
  {
    v4 = 0;
  }
  if ( v6 < 0 )
  {
    v6 = 0;
  }
  if ( *(_DWORD *)(v8 + 32) < v2 )
  {
    v2 = *(_DWORD *)(v8 + 32);
  }
  if ( *(_DWORD *)(v8 + 36) < v7 )
  {
    v7 = *(_DWORD *)(v8 + 36);
  }
  if ( v2 >= v4 )
  {
    if ( v7 < v6 )
    {
      v6 = v7;
    }
    if ( v6 != v7 && v4 != v2 )
    {
      v9 = *((_DWORD *)a1 + 193);
      v10 = *((_DWORD *)a1 + 192);
      v11 = (int)(v7 / v9 + 1);
      v12 = (int)(v2 / v10 + 1);
      v13 = (int)(v6 / v9);
      v14 = (int)(v4 / v10);
      for ( i = v14; ; v14 = i )
      {
        memset_0(v22, 0, 0x51uLL);
        GreAcquireFastMutex(*(_QWORD *)(*((_QWORD *)a1 + 98) + 32LL));
        v15 = v13;
        v16 = 9 * v13;
LABEL_20:
        if ( v15 >= v11 )
        {
          break;
        }
        while ( 1 )
        {
          if ( v14 >= v12 )
          {
            v14 = i;
            ++v15;
            v16 += 9LL;
            goto LABEL_20;
          }
          if ( !EngAcquireSemaphoreNoWait(*((HSEMAPHORE *)a1 + v16 + v14 + 15)) )
          {
            break;
          }
          v22[v16 + v14++] = 1;
        }
        v17 = 8LL;
        v18 = &v23;
        v19 = (HSEMAPHORE *)(a1 + 190);
        do
        {
          v20 = 9LL;
          do
          {
            if ( *v18 == 1 )
            {
              EngReleaseSemaphore(*v19);
              *v18 = 0;
            }
            --v19;
            --v18;
            --v20;
          }
          while ( v20 );
          --v17;
        }
        while ( v17 >= 0 );
        ShadowUnLockWait((struct _PANDEV *)a1);
      }
      GreReleaseFastMutex(*(_QWORD *)(*((_QWORD *)a1 + 98) + 32LL));
    }
  }
}
