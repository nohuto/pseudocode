/*
 * XREFs of DifDeregisterPlugin
 * Callers:
 *     DifRegisterPlugin
 *     VfVolatileClearDifRuleClass
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     ViUnbindDifThunk
 */

void __fastcall DifDeregisterPlugin(__int64 a1)
{
  __int64 v1; // r15
  int v2; // eax
  _QWORD *v3; // rbx
  _QWORD *v4; // rsi
  _QWORD *v5; // rax
  __int64 v6; // rdi
  _QWORD *v7; // rdx
  _QWORD *v8; // rdi
  _QWORD *v9; // rax
  __int64 v10; // rbp
  _QWORD *v11; // rdx
  __int64 v12; // rbp
  _QWORD *v13; // rax
  PVOID *v14; // rdi
  int v15; // edx
  int v16; // edx
  _QWORD *v17; // rbx
  void *v18; // rcx

  if ( (unsigned int)a1 < 0x40 )
  {
    v1 = (unsigned int)a1;
    v2 = *((_DWORD *)&VfRuleClasses + ((unsigned __int64)(unsigned int)a1 >> 5));
    if ( _bittest(&v2, a1 & 0x1F) )
    {
      v3 = (_QWORD *)DifAPIThunkContextHead;
      if ( (__int128 *)DifAPIThunkContextHead != &DifAPIThunkContextHead )
      {
        do
        {
          v4 = v3 + 2;
          v5 = (_QWORD *)v3[2];
          if ( v5 != v3 + 2 )
          {
            do
            {
              v6 = *v5;
              a1 = (__int64)(v5 - 2);
              if ( *((_DWORD *)v5 - 4) == (_DWORD)v1 )
              {
                if ( *(_QWORD **)(v6 + 8) != v5 )
                {
                  goto LABEL_35;
                }
                v7 = (_QWORD *)v5[1];
                if ( (_QWORD *)*v7 != v5 )
                {
                  goto LABEL_35;
                }
                *v7 = v6;
                *(_QWORD *)(v6 + 8) = v7;
                *v5 = 0LL;
                v5[1] = 0LL;
                ExFreePoolWithTag((PVOID)a1, 'NfiD');
              }
              v5 = (_QWORD *)v6;
            }
            while ( (_QWORD *)v6 != v4 );
          }
          v8 = v3 + 4;
          v9 = (_QWORD *)v3[4];
          if ( v9 != v3 + 4 )
          {
            do
            {
              v10 = *v9;
              a1 = (__int64)(v9 - 2);
              if ( *((_DWORD *)v9 - 4) == (_DWORD)v1 )
              {
                if ( *(_QWORD **)(v10 + 8) != v9 )
                {
                  goto LABEL_35;
                }
                v11 = (_QWORD *)v9[1];
                if ( (_QWORD *)*v11 != v9 )
                {
                  goto LABEL_35;
                }
                *v11 = v10;
                *(_QWORD *)(v10 + 8) = v11;
                *v9 = 0LL;
                v9[1] = 0LL;
                ExFreePoolWithTag((PVOID)a1, 'NfiD');
              }
              v9 = (_QWORD *)v10;
            }
            while ( (_QWORD *)v10 != v8 );
          }
          v12 = *v3;
          if ( (_QWORD *)*v4 == v4 && (_QWORD *)*v8 == v8 )
          {
            if ( *(_QWORD **)(v12 + 8) != v3 || (v13 = (_QWORD *)v3[1], (_QWORD *)*v13 != v3) )
            {
LABEL_35:
              __fastfail(3u);
            }
            *v13 = v12;
            *(_QWORD *)(v12 + 8) = v13;
            v14 = (PVOID *)(v3 - 2);
            *v3 = 0LL;
            v3[1] = 0LL;
            if ( !ViUnbindDifThunk((__int64)&VfDifThunks, *((_DWORD *)v3 - 2))
              && !ViUnbindDifThunk((__int64)&VfPoolThunks, v15) )
            {
              ViUnbindDifThunk((__int64)&VfRegularThunks, v16);
            }
            if ( *v14 )
            {
              ExFreePoolWithTag(*v14, 'NfiD');
              *v14 = 0LL;
            }
            ExFreePoolWithTag(v3 - 2, 'NfiD');
          }
          v3 = (_QWORD *)v12;
        }
        while ( (__int128 *)v12 != &DifAPIThunkContextHead );
      }
      v17 = (_QWORD *)DifPluginSettings[v1];
      if ( v17 )
      {
        if ( v17[1] )
        {
          guard_dispatch_icall_no_overrides(a1);
        }
        v18 = (void *)v17[3];
        if ( v18 )
        {
          ExFreePoolWithTag(v18, 'NfiD');
          v17[3] = 0LL;
        }
        ExFreePoolWithTag(v17, 'NfiD');
        DifPluginSettings[v1] = 0LL;
      }
      DifPluginStates[v1] = 0;
    }
  }
}
