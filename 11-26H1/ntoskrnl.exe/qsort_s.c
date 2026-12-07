/*
 * XREFs of qsort_s
 * Callers:
 *     ?StDmCombineBufferAddEntry@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_SM_PAGE_COMBINE_BUFFER@@PEAU_STDM_COMBINE_ENTRY_CACHE@1@PEAU_ST_PAGE_RECORD_EX@1@@Z
 *     WheaPersistBadPageToBcd
 *     WheapInsertPageToList
 * Callees:
 *     __security_check_cookie
 *     _guard_check_icall_no_overrides
 *     _guard_dispatch_icall_no_overrides
 *     memset_0
 *     xHalTimerWatchdogStop
 */

void __cdecl qsort_s(
        void *Base,
        rsize_t NumOfElements,
        rsize_t SizeOfElements,
        int (__cdecl *PtFuncCompare)(void *, const void *, const void *),
        void *Context)
{
  char *v7; // rsi
  int v9; // ecx
  char *v10; // r15
  rsize_t v11; // rbx
  char *v12; // rbx
  char *i; // rdi
  int v14; // eax
  char *v15; // rcx
  char *v16; // rdx
  rsize_t v17; // r8
  char v18; // al
  char v19; // cl
  rsize_t v20; // rbx
  char *v21; // rdi
  rsize_t v22; // r9
  char *v23; // rdx
  char *v24; // r8
  char v25; // al
  char v26; // cl
  char *v27; // rdx
  char *v28; // r8
  rsize_t v29; // r9
  char v30; // al
  char v31; // cl
  char *v32; // rdx
  char *v33; // r8
  rsize_t v34; // r9
  char v35; // al
  char v36; // cl
  char *v37; // rbx
  char *v38; // rsi
  char *v39; // rbp
  char *v40; // rdx
  char *v41; // r8
  rsize_t v42; // r9
  char v43; // al
  char v44; // cl
  char *v45; // rax
  __int64 v46; // rax
  __int64 v47; // rax
  int v48; // [rsp+30h] [rbp-448h]
  char *v49; // [rsp+38h] [rbp-440h]
  _QWORD v50[62]; // [rsp+40h] [rbp-438h] BYREF
  _QWORD v51[62]; // [rsp+230h] [rbp-248h] BYREF

  v49 = (char *)Base;
  v7 = (char *)Base;
  memset_0(v50, 0, sizeof(v50));
  memset_0(v51, 0, sizeof(v51));
  if ( (v7 || !NumOfElements) && SizeOfElements && PtFuncCompare )
  {
    if ( NumOfElements >= 2 )
    {
      guard_check_icall_no_overrides((__int64)PtFuncCompare);
      v9 = 0;
      v48 = 0;
      v10 = &v7[SizeOfElements * (NumOfElements - 1)];
      while ( 1 )
      {
        while ( 1 )
        {
          v11 = (v10 - v7) / SizeOfElements + 1;
          if ( v11 <= 8 )
          {
            if ( v10 > v7 )
            {
              do
              {
                v12 = v7;
                for ( i = &v7[SizeOfElements]; i <= v10; v12 = v15 )
                {
                  v14 = guard_dispatch_icall_no_overrides((__int64)Context, i, v12);
                  v15 = i;
                  if ( v14 <= 0 )
                  {
                    v15 = v12;
                  }
                  i += SizeOfElements;
                }
                if ( v12 != v10 )
                {
                  v16 = v10;
                  v17 = SizeOfElements;
                  do
                  {
                    v18 = *v16++;
                    v19 = *v12;
                    *v12++ = v18;
                    *(v16 - 1) = v19;
                    --v17;
                  }
                  while ( v17 );
                }
                v10 -= SizeOfElements;
              }
              while ( v10 > v7 );
              v9 = v48;
            }
            goto LABEL_18;
          }
          v20 = SizeOfElements * (v11 >> 1);
          v21 = &v7[v20];
          if ( ((int (__fastcall *)(void *, char *, char *))PtFuncCompare)(Context, v7, &v7[v20]) > 0 && v20 )
          {
            v22 = SizeOfElements;
            v23 = &v7[v20];
            v24 = v7;
            do
            {
              v25 = *v23++;
              v26 = *v24;
              *v24++ = v25;
              *(v23 - 1) = v26;
              --v22;
            }
            while ( v22 );
          }
          if ( ((int (__fastcall *)(void *, char *, char *))PtFuncCompare)(Context, v7, v10) > 0 && v7 != v10 )
          {
            v27 = v10;
            v28 = v7;
            v29 = SizeOfElements;
            do
            {
              v30 = *v27++;
              v31 = *v28;
              *v28++ = v30;
              *(v27 - 1) = v31;
              --v29;
            }
            while ( v29 );
          }
          if ( ((int (__fastcall *)(void *, char *, char *))PtFuncCompare)(Context, &v7[v20], v10) > 0 && v21 != v10 )
          {
            v32 = v10;
            v33 = &v7[v20];
            v34 = SizeOfElements;
            do
            {
              v35 = *v32++;
              v36 = *v33;
              *v33++ = v35;
              *(v32 - 1) = v36;
              --v34;
            }
            while ( v34 );
          }
          v37 = v7;
          v38 = v10;
          while ( 1 )
          {
            if ( v21 > v37 )
            {
              while ( 1 )
              {
                v37 += SizeOfElements;
                if ( v37 >= v21 )
                {
                  break;
                }
                if ( ((int (__fastcall *)(void *, char *, char *))PtFuncCompare)(Context, v37, v21) > 0 )
                {
                  goto LABEL_39;
                }
              }
            }
            do
            {
              v37 += SizeOfElements;
            }
            while ( v37 <= v10 && ((int (__fastcall *)(void *, char *, char *))PtFuncCompare)(Context, v37, v21) <= 0 );
            do
            {
LABEL_39:
              v39 = v38;
              v38 -= SizeOfElements;
            }
            while ( v38 > v21 && ((int (__fastcall *)(void *, char *, char *))PtFuncCompare)(Context, v38, v21) > 0 );
            if ( v38 < v37 )
            {
              break;
            }
            if ( v38 != v37 )
            {
              v40 = v38;
              v41 = v37;
              v42 = SizeOfElements;
              do
              {
                v43 = *v40++;
                v44 = *v41;
                *v41++ = v43;
                *(v40 - 1) = v44;
                --v42;
              }
              while ( v42 );
            }
            v45 = v37;
            if ( v21 != v38 )
            {
              v45 = v21;
            }
            v21 = v45;
          }
          if ( v21 < v39 )
          {
            while ( 1 )
            {
              v39 -= SizeOfElements;
              if ( v39 <= v21 )
              {
                break;
              }
              if ( ((unsigned int (__fastcall *)(void *, char *, char *))PtFuncCompare)(Context, v39, v21) )
              {
                v7 = v49;
                goto LABEL_55;
              }
            }
          }
          v7 = v49;
          do
          {
            v39 -= SizeOfElements;
          }
          while ( v39 > v49 && !((unsigned int (__fastcall *)(void *, char *, char *))PtFuncCompare)(Context, v39, v21) );
LABEL_55:
          v9 = v48;
          if ( v39 - v7 >= v10 - v37 )
          {
            break;
          }
          if ( v37 < v10 )
          {
            v47 = v48;
            v9 = ++v48;
            v50[v47] = v37;
            v51[v47] = v10;
          }
          if ( v7 >= v39 )
          {
LABEL_18:
            v48 = --v9;
            if ( v9 < 0 )
            {
              return;
            }
            v7 = (char *)v50[v9];
            v10 = (char *)v51[v9];
            v49 = v7;
          }
          else
          {
            v10 = v39;
          }
        }
        if ( v7 < v39 )
        {
          v46 = v48;
          v9 = ++v48;
          v50[v46] = v7;
          v51[v46] = v39;
        }
        if ( v37 >= v10 )
        {
          goto LABEL_18;
        }
        v7 = v37;
        v49 = v37;
      }
    }
  }
  else
  {
    xHalTimerWatchdogStop(0LL, 0LL, 0LL, 0LL, 0LL);
  }
}
