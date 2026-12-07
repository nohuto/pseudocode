/*
 * XREFs of PopVerifySystemPowerState
 * Callers:
 *     PdcPoVerifyPowerState
 *     PopActionRetrieveInitialState
 *     PopAdvanceSystemPowerState
 *     PopExecutePowerAction
 *     PopVerifySystemPowerPolicy
 * Callees:
 *     PopIsHiberbootSupported
 *     PopIsHibernateSupported
 */

void __fastcall PopVerifySystemPowerState(int *a1, unsigned int a2)
{
  unsigned int v2; // r10d
  int *v3; // r11
  int v4; // r8d
  int v5; // r9d
  char v6; // al

  v2 = a2;
  v3 = a1;
  if ( a1 )
  {
    v4 = *a1;
    if ( *a1 <= -1 || (unsigned int)(v4 - 2) <= 3 )
    {
      v5 = *a1;
      if ( a2 > 1 )
      {
        if ( a2 != 2 )
        {
          goto LABEL_7;
        }
        v6 = 1;
        if ( v4 != 2 )
        {
          if ( v4 != 3 )
          {
            if ( v4 != 4 )
            {
              if ( v4 != 5 )
              {
                goto LABEL_7;
              }
LABEL_34:
              if ( !v6
                || !PopIsHiberbootSupported((__int64)&PopCapabilities) && !PopIsHibernateSupported(&PopCapabilities) )
              {
                v5 = 1;
              }
              goto LABEL_7;
            }
LABEL_33:
            if ( HIBYTE(word_140F11F64) )
            {
              goto LABEL_7;
            }
            goto LABEL_34;
          }
LABEL_31:
          if ( (_BYTE)word_140F11F64 )
          {
            goto LABEL_7;
          }
          v5 = 4;
          goto LABEL_33;
        }
LABEL_29:
        if ( byte_140F11F63 )
        {
          goto LABEL_7;
        }
        v5 = 3;
        goto LABEL_31;
      }
      switch ( v4 )
      {
        case 5:
          if ( PopIsHiberbootSupported((__int64)&PopCapabilities) || PopIsHibernateSupported(&PopCapabilities) )
          {
            goto LABEL_7;
          }
          v5 = 4;
          break;
        case 4:
          break;
        case 3:
LABEL_24:
          if ( (_BYTE)word_140F11F64 )
          {
            goto LABEL_7;
          }
          v5 = 2;
LABEL_26:
          if ( byte_140F11F63 )
          {
            goto LABEL_7;
          }
          v5 = 1;
          if ( v2 != 1 )
          {
            goto LABEL_7;
          }
          v6 = 0;
          v5 = 2;
          goto LABEL_29;
        case 2:
          goto LABEL_26;
        default:
          goto LABEL_7;
      }
      if ( HIBYTE(word_140F11F64) )
      {
LABEL_7:
        *v3 = v5;
        return;
      }
      v5 = 3;
      goto LABEL_24;
    }
  }
}
