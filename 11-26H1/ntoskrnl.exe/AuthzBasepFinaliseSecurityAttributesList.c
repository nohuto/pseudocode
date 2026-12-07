/*
 * XREFs of AuthzBasepFinaliseSecurityAttributesList
 * Callers:
 *     AuthzBasepSetSecurityAttributesToken
 * Callees:
 *     AuthzBasepRollbackSecurityAttributeChanges
 *     ExFreePoolWithTag
 */

void __fastcall AuthzBasepFinaliseSecurityAttributesList(__int64 a1, char a2)
{
  _QWORD *v3; // r14
  __int64 v4; // rdx
  _QWORD *v6; // rbx
  _QWORD *v7; // r15
  __int64 v8; // rax
  _QWORD *v9; // rcx
  int v10; // ecx
  _QWORD *v11; // rax
  bool v12; // si
  _QWORD *v13; // r12
  _QWORD *v14; // rdi
  _QWORD *v15; // rax
  int v16; // r8d
  _QWORD *v17; // r9
  int v18; // ecx
  _QWORD *v19; // r8
  void **v20; // rdx
  _QWORD *v21; // rcx
  __int64 v22; // rcx
  _QWORD *v23; // rax
  void **v24; // rdi
  _QWORD *v25; // rcx
  _QWORD *v26; // rdx
  void **v27; // rax
  _QWORD *v28; // rax
  _QWORD **v29; // r8
  void **v30; // rdx
  __int64 v31; // rcx
  _QWORD *v32; // rdx
  int v33; // ecx
  _QWORD *v34; // rsi
  _QWORD *v35; // rcx

  v3 = (_QWORD *)(a1 + 32);
  v4 = a1 + 8;
  while ( 1 )
  {
    v6 = (_QWORD *)*v3;
    if ( (_QWORD *)*v3 == v3 )
    {
      break;
    }
    v7 = v6 - 2;
    if ( a2 )
    {
      if ( (v6[5] & 2) != 0 )
      {
        v8 = *v6;
        if ( *(_QWORD **)(*v6 + 8LL) != v6 || (v9 = (_QWORD *)v6[1], (_QWORD *)*v9 != v6) )
        {
LABEL_26:
          __fastfail(3u);
        }
        *v9 = v8;
        *(_QWORD *)(v8 + 8) = v9;
        *((_DWORD *)v6 + 10) &= ~2u;
        if ( a1 )
        {
          --*(_DWORD *)(a1 + 24);
        }
      }
      v10 = v6[5] & 1;
      if ( (v6[5] & 4) != 0 )
      {
        if ( v10 )
        {
          v22 = *v7;
          if ( *(_QWORD **)(*v7 + 8LL) != v7 )
          {
            goto LABEL_26;
          }
          v23 = (_QWORD *)*(v6 - 1);
          if ( (_QWORD *)*v23 != v7 )
          {
            goto LABEL_26;
          }
          *v23 = v22;
          *(_QWORD *)(v22 + 8) = v23;
          *((_DWORD *)v6 + 10) &= ~1u;
          if ( a1 )
          {
            --*(_DWORD *)a1;
          }
        }
        v24 = (void **)(v6 + 7);
        while ( 1 )
        {
          v25 = *v24;
          if ( *v24 == v24 )
          {
            break;
          }
          if ( (v25[4] & 2) != 0 )
          {
            v29 = (_QWORD **)v25[2];
            if ( v29[1] != v25 + 2 )
            {
              goto LABEL_26;
            }
            v30 = (void **)v25[3];
            if ( *v30 != v25 + 2 )
            {
              goto LABEL_26;
            }
            *v30 = v29;
            v29[1] = v30;
            *((_DWORD *)v25 + 8) &= ~2u;
            if ( v6 != (_QWORD *)16 )
            {
              --*((_DWORD *)v6 + 18);
            }
          }
          if ( (v25[4] & 1) != 0 )
          {
            v26 = (_QWORD *)*v25;
            if ( *(_QWORD **)(*v25 + 8LL) != v25 )
            {
              goto LABEL_26;
            }
            v27 = (void **)v25[1];
            if ( *v27 != v25 )
            {
              goto LABEL_26;
            }
            *v27 = v26;
            v26[1] = v27;
            *((_DWORD *)v25 + 8) &= ~1u;
            if ( v6 != (_QWORD *)16 )
            {
              --*((_DWORD *)v6 + 11);
              if ( (v25[4] & 4) != 0 )
              {
                --*((_DWORD *)v6 + 12);
              }
            }
          }
          ExFreePoolWithTag(v25, 0);
        }
        v28 = (_QWORD *)v6[10];
        if ( v28 != v6 + 10 )
        {
          do
          {
            v33 = *((_DWORD *)v28 + 4);
            v34 = (_QWORD *)*v28;
            if ( (v33 & 1) == 0 )
            {
              if ( (v33 & 2) != 0 )
              {
                if ( (_QWORD *)v34[1] != v28 )
                {
                  goto LABEL_26;
                }
                v35 = (_QWORD *)v28[1];
                if ( (_QWORD *)*v35 != v28 )
                {
                  goto LABEL_26;
                }
                *v35 = v34;
                v34[1] = v35;
                *((_DWORD *)v28 + 4) &= ~2u;
                if ( v6 != (_QWORD *)16 )
                {
                  --*((_DWORD *)v6 + 18);
                }
              }
              ExFreePoolWithTag(v28 - 2, 0);
            }
            v28 = v34;
          }
          while ( v34 != v6 + 10 );
        }
        v12 = 1;
      }
      else
      {
        if ( !v10 )
        {
          v11 = *(_QWORD **)(a1 + 16);
          if ( *v11 != v4 )
          {
            goto LABEL_26;
          }
          *v7 = v4;
          *(v6 - 1) = v11;
          *v11 = v7;
          *(_QWORD *)(a1 + 16) = v7;
          *((_DWORD *)v6 + 10) |= 1u;
          ++*(_DWORD *)a1;
        }
        v12 = 0;
        v13 = v6 + 7;
        v14 = v6 + 10;
        while ( 1 )
        {
          v15 = (_QWORD *)*v14;
          if ( (_QWORD *)*v14 == v14 )
          {
            break;
          }
          v16 = *((_DWORD *)v15 + 4);
          if ( (v16 & 2) != 0 )
          {
            v31 = *v15;
            if ( *(_QWORD **)(*v15 + 8LL) != v15 )
            {
              goto LABEL_26;
            }
            v32 = (_QWORD *)v15[1];
            if ( (_QWORD *)*v32 != v15 )
            {
              goto LABEL_26;
            }
            *v32 = v31;
            *(_QWORD *)(v31 + 8) = v32;
            *((_DWORD *)v15 + 4) &= ~2u;
            if ( v6 != (_QWORD *)16 )
            {
              --*((_DWORD *)v6 + 18);
            }
          }
          v17 = v15 - 2;
          v18 = v15[2] & 1;
          if ( (v16 & 4) != 0 )
          {
            if ( v18 )
            {
              v19 = (_QWORD *)*v17;
              if ( *(_QWORD **)(*v17 + 8LL) != v17 )
              {
                goto LABEL_26;
              }
              v20 = (void **)*(v15 - 1);
              if ( *v20 != v17 )
              {
                goto LABEL_26;
              }
              *v20 = v19;
              v19[1] = v20;
              *((_DWORD *)v15 + 4) &= ~1u;
              if ( v6 != (_QWORD *)16 )
              {
                --*((_DWORD *)v6 + 11);
                if ( (v15[2] & 4) != 0 )
                {
                  --*((_DWORD *)v6 + 12);
                }
              }
            }
            ExFreePoolWithTag(v17, 0);
          }
          else if ( !v18 )
          {
            v21 = (_QWORD *)v6[8];
            if ( (_QWORD *)*v21 != v13 )
            {
              goto LABEL_26;
            }
            *v17 = v13;
            *(v15 - 1) = v21;
            *v21 = v17;
            v6[8] = v17;
            *((_DWORD *)v15 + 4) |= 1u;
            ++*((_DWORD *)v6 + 11);
          }
        }
      }
    }
    else
    {
      v12 = AuthzBasepRollbackSecurityAttributeChanges((_DWORD *)a1, (__int64)(v6 - 2));
    }
    v4 = a1 + 8;
    if ( v12 )
    {
      ExFreePoolWithTag(v6 - 2, 0);
      v4 = a1 + 8;
    }
  }
}
