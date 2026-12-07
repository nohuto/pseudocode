/*
 * XREFs of ?SetMockDriverState@MOCKDRIVERSTATE@@QEAAXW4_MOCKDRIVERSTATE_VIOLATION@@PEBX@Z
 * Callers:
 *     DXGADAPTER_SetMockDriverState
 * Callees:
 *     ?QueueDurationViolationWorkItem@@YAXPEAVDXGADAPTER@@IPEAU_MOCKDRIVERSTATE_DURATION@@@Z
 *     ?RtlStringCbCopyA@@YAJPEAD_KPEBD@Z
 */

void __fastcall MOCKDRIVERSTATE::SetMockDriverState(__int64 *a1, int a2, char **a3)
{
  __int64 v5; // rcx
  __int64 v6; // rbx
  int v7; // edx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r11
  __int64 v11; // rax
  __int64 v12; // rax
  unsigned int i; // r8d
  char v14; // dl
  __int64 v15; // rdi
  __int64 v16; // rcx

  if ( *((_BYTE *)a1 + 32) )
  {
    if ( a2 )
    {
      if ( a2 == 2 )
      {
        v5 = a1[2];
        if ( !*(_BYTE *)(v5 + 8) && *(_DWORD *)(a1[3] + 3056) > 1u )
        {
          v6 = *(unsigned int *)a3;
          v7 = *(_DWORD *)(v5 + 3132);
          if ( *(_DWORD *)(v5 + 3140) == *((_DWORD *)a3 + 1) )
          {
            if ( v7 )
            {
              ++*(_DWORD *)(v5 + 3136);
            }
          }
          else
          {
            *(_DWORD *)(v5 + 3132) = v7 + 1;
            *(_DWORD *)(a1[2] + 3136) = 0;
          }
          *(_DWORD *)(a1[2] + 3140) = *((_DWORD *)a3 + 1);
          *(_DWORD *)(*a1 + 16 * (*((unsigned int *)a3 + 2) + 10 * v6) + 68) = *((_DWORD *)a3 + 1);
          v8 = a1[2];
          v9 = 3 * (*(unsigned int *)(v8 + 3128) + 8 * v6);
          *(_DWORD *)(v8 + 8 * v9 + 56) = *((_DWORD *)a3 + 1);
          v9 += 8LL;
          *(_DWORD *)(a1[2] + 8 * v9 - 4) = *((_DWORD *)a3 + 2);
          RtlStringCbCopyA((char *)(a1[2] + 8 * v9), 0x10uLL, a3[2]);
          *(_DWORD *)(*(_QWORD *)(v10 + 16) + 3128LL) = ((unsigned __int8)*(_DWORD *)(*(_QWORD *)(v10 + 16) + 3128LL) + 1) & 7;
          v11 = *(_QWORD *)(v10 + 16);
          if ( *(_DWORD *)(v11 + 3132) == 4 )
          {
            QueueDurationViolationWorkItem(
              *(struct DXGADAPTER **)(v10 + 24),
              v6,
              *(struct _MOCKDRIVERSTATE_DURATION **)(v10 + 16));
          }
          else if ( *(_DWORD *)(v11 + 3136) == 16 )
          {
            *(_DWORD *)(v11 + 3132) = 0;
          }
        }
      }
    }
    else
    {
      v12 = *(unsigned int *)a3;
      for ( i = 0; i < *((_DWORD *)a3 + 1); ++i )
      {
        v14 = BYTE4(a3[2 * i + 1]);
        v15 = 160 * v12 + 16LL * LODWORD(a3[2 * i + 1]);
        *(_BYTE *)(v15 + *a1 + 64) = v14;
        v16 = *a1;
        if ( v14 )
        {
          *(_QWORD *)(v16 + v15 + 56) = a3[2 * i + 2];
        }
        else
        {
          *(_QWORD *)(v16 + v15 + 56) = 0LL;
          *(_DWORD *)(*a1 + v15 + 68) = 0;
        }
      }
    }
  }
}
