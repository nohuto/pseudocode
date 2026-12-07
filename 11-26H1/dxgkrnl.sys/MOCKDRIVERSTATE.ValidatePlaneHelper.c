/*
 * XREFs of ?ValidatePlaneHelper@MOCKDRIVERSTATE@@AEAAXPEBU_MOCKDRIVERSTATE_VALIDATE_PLANE@@@Z
 * Callers:
 *     ?ValidateMockDriverState@MOCKDRIVERSTATE@@QEAAXW4_MOCKDRIVERSTATE_VIOLATION@@PEBX@Z
 * Callees:
 *     ?CreatePlaneLiveDumpAtPassive@@YAXIIPEBU_MOCKDRIVERSTATE_VALIDATE_PLANE@@PEAVDXGADAPTER@@PEAU_MOCKDRIVERSTATE_PLANE@@@Z
 *     ?IsLegacyDisplayStateSynchronization@DXGADAPTER@@QEBAEXZ
 *     ?QueuePlaneViolationWorkItem@@YAXIIPEBU_MOCKDRIVERSTATE_VALIDATE_PLANE@@PEAVDXGADAPTER@@PEAU_MOCKDRIVERSTATE_PLANE@@@Z
 */

void __fastcall MOCKDRIVERSTATE::ValidatePlaneHelper(
        DXGADAPTER **this,
        const struct _MOCKDRIVERSTATE_VALIDATE_PLANE *a2)
{
  unsigned int *v2; // rdx
  __int64 v3; // r8
  struct DXGADAPTER *v4; // r9
  __int64 *v5; // r10
  __int64 v6; // r10
  __int64 v7; // rdi
  unsigned int v8; // ebp
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rbx
  unsigned int i; // r11d
  __int64 v13; // rcx
  unsigned int v14; // ecx

  if ( !DXGADAPTER::IsLegacyDisplayStateSynchronization(this[3]) )
  {
    v6 = *v5;
    if ( !*(_BYTE *)(v6 + 8) )
    {
      v7 = 0LL;
      v8 = *v2;
      while ( 1 )
      {
        if ( (unsigned int)v7 >= v8 )
        {
          return;
        }
        if ( *(_BYTE *)(v3 + 16) )
        {
          v9 = *(unsigned int *)(*(_QWORD *)(v3 + 32) + 4 * v7);
          v10 = *(_QWORD *)(v6 + 16 * (v9 + 10LL * *(unsigned int *)(*(_QWORD *)(v3 + 24) + 4 * v7)) + 56);
          if ( v10 && *(_QWORD *)(*(_QWORD *)(v3 + 8) + 8 * v7) == v10 )
          {
            v14 = *(_DWORD *)(*(_QWORD *)(v3 + 24) + 4 * v7);
LABEL_19:
            if ( *(_BYTE *)(v3 + 56) )
            {
              CreatePlaneLiveDumpAtPassive(
                v14,
                v9,
                (const struct _MOCKDRIVERSTATE_VALIDATE_PLANE *)v3,
                v4,
                (struct _MOCKDRIVERSTATE_PLANE *)v6);
            }
            else
            {
              QueuePlaneViolationWorkItem(
                v14,
                v9,
                (const struct _MOCKDRIVERSTATE_VALIDATE_PLANE *)v3,
                v4,
                (struct _MOCKDRIVERSTATE_PLANE *)v6);
            }
            return;
          }
        }
        else
        {
          v11 = 0LL;
LABEL_10:
          if ( (unsigned int)v11 < *((_DWORD *)v4 + 492) )
          {
            for ( i = 0; ; ++i )
            {
              if ( i >= *((_DWORD *)v4 + 764) )
              {
                v11 = (unsigned int)(v11 + 1);
                goto LABEL_10;
              }
              v13 = *(_QWORD *)(v6 + 16LL * i + 160 * v11 + 56);
              if ( v13 )
              {
                if ( *(_QWORD *)(*(_QWORD *)(v3 + 8) + 8 * v7) == v13 )
                {
                  break;
                }
              }
            }
            LODWORD(v9) = i;
            v14 = v11;
            goto LABEL_19;
          }
        }
        v7 = (unsigned int)(v7 + 1);
      }
    }
  }
}
