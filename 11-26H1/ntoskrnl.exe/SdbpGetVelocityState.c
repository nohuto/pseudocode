/*
 * XREFs of SdbpGetVelocityState
 * Callers:
 *     SdbpCheckContainment
 * Callees:
 *     _wcsicmp
 *     Feature_CompatPreallocatedVelocity55922052__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity55922058__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity55922060__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity55922061__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity55922062__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity55922063__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity55922064__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity55922065__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity55922067__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity55922068__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity55922069__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity55922070__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity55922071__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity55922072__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity55922073__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity55922074__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity55922075__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity55922076__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity55922077__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity55922078__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity64251948__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity64251949__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity64251950__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity64251951__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity64251953__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity64251954__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity64251957__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity64251958__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity64251961__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity64251962__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity64251963__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity64251965__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity64251967__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity64251968__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity64251970__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity64251972__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity64251975__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity64251976__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity64251979__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity64251980__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity64251981__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity64251982__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity64251986__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity64251992__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity64251996__private_IsEnabledDeviceUsageNoInline
 */

_BOOL8 __fastcall SdbpGetVelocityState(int *a1, int *a2, const wchar_t *a3, unsigned int a4)
{
  int v8; // esi
  BOOL v9; // edi
  int v10; // ebp
  unsigned int v11; // ebx
  unsigned int v12; // ebx
  unsigned int v13; // ebx
  unsigned int v14; // ebx
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v16; // ebx
  unsigned int v17; // ebx
  unsigned int v18; // ebx
  unsigned int v19; // ebx
  unsigned int v20; // ebx
  unsigned int v21; // ebx
  unsigned int v22; // ebx
  unsigned int v23; // ebx
  unsigned int v24; // ebx
  unsigned int v25; // ebx
  unsigned int v26; // ebx
  unsigned int v27; // ebx
  unsigned int v28; // ebx
  unsigned int v29; // ebx
  unsigned int v30; // ebx
  unsigned int v31; // ebx
  unsigned int v32; // ebx
  unsigned int v33; // ebx
  unsigned int v34; // ebx
  unsigned int v35; // ebx
  unsigned int v36; // ebx
  unsigned int v37; // ebx
  unsigned int v38; // ebx
  unsigned int v39; // ebx
  unsigned int v40; // ebx
  unsigned int v41; // ebx
  unsigned int v42; // ebx
  unsigned int v43; // ebx
  _BOOL8 result; // rax

  v8 = 0;
  if ( wcsicmp(a3, L"Velocity") )
  {
    v9 = wcsicmp(a3, L"KIR") == 0;
    goto LABEL_101;
  }
  v9 = 1;
  v10 = 1;
  if ( a4 > 0x3D4682E )
  {
    if ( a4 > 0x3D46852 )
    {
      v43 = a4 - 64251992;
      if ( v43 )
      {
        if ( v43 != 4 )
        {
          goto LABEL_101;
        }
        IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251996__private_IsEnabledDeviceUsageNoInline();
      }
      else
      {
        IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251992__private_IsEnabledDeviceUsageNoInline();
      }
    }
    else if ( a4 == 64251986 )
    {
      IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251986__private_IsEnabledDeviceUsageNoInline();
    }
    else if ( a4 > 0x3D4683F )
    {
      v35 = a4 - 64251968;
      if ( v35 )
      {
        v36 = v35 - 2;
        if ( v36 )
        {
          v37 = v36 - 2;
          if ( v37 )
          {
            v38 = v37 - 3;
            if ( v38 )
            {
              v39 = v38 - 1;
              if ( v39 )
              {
                v40 = v39 - 3;
                if ( v40 )
                {
                  v41 = v40 - 1;
                  if ( v41 )
                  {
                    v42 = v41 - 1;
                    if ( v42 )
                    {
                      if ( v42 != 1 )
                      {
                        goto LABEL_101;
                      }
                      IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251982__private_IsEnabledDeviceUsageNoInline();
                    }
                    else
                    {
                      IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251981__private_IsEnabledDeviceUsageNoInline();
                    }
                  }
                  else
                  {
                    IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251980__private_IsEnabledDeviceUsageNoInline();
                  }
                }
                else
                {
                  IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251979__private_IsEnabledDeviceUsageNoInline();
                }
              }
              else
              {
                IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251976__private_IsEnabledDeviceUsageNoInline();
              }
            }
            else
            {
              IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251975__private_IsEnabledDeviceUsageNoInline();
            }
          }
          else
          {
            IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251972__private_IsEnabledDeviceUsageNoInline();
          }
        }
        else
        {
          IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251970__private_IsEnabledDeviceUsageNoInline();
        }
      }
      else
      {
        IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251968__private_IsEnabledDeviceUsageNoInline();
      }
    }
    else if ( a4 == 64251967 )
    {
      IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251967__private_IsEnabledDeviceUsageNoInline();
    }
    else
    {
      v27 = a4 - 64251951;
      if ( v27 )
      {
        v28 = v27 - 2;
        if ( v28 )
        {
          v29 = v28 - 1;
          if ( v29 )
          {
            v30 = v29 - 3;
            if ( v30 )
            {
              v31 = v30 - 1;
              if ( v31 )
              {
                v32 = v31 - 3;
                if ( v32 )
                {
                  v33 = v32 - 1;
                  if ( v33 )
                  {
                    v34 = v33 - 1;
                    if ( v34 )
                    {
                      if ( v34 != 2 )
                      {
                        goto LABEL_101;
                      }
                      IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251965__private_IsEnabledDeviceUsageNoInline();
                    }
                    else
                    {
                      IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251963__private_IsEnabledDeviceUsageNoInline();
                    }
                  }
                  else
                  {
                    IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251962__private_IsEnabledDeviceUsageNoInline();
                  }
                }
                else
                {
                  IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251961__private_IsEnabledDeviceUsageNoInline();
                }
              }
              else
              {
                IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251958__private_IsEnabledDeviceUsageNoInline();
              }
            }
            else
            {
              IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251957__private_IsEnabledDeviceUsageNoInline();
            }
          }
          else
          {
            IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251954__private_IsEnabledDeviceUsageNoInline();
          }
        }
        else
        {
          IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251953__private_IsEnabledDeviceUsageNoInline();
        }
      }
      else
      {
        IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251951__private_IsEnabledDeviceUsageNoInline();
      }
    }
  }
  else if ( a4 == 64251950 )
  {
    IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251950__private_IsEnabledDeviceUsageNoInline();
  }
  else if ( a4 > 0x3554D96 )
  {
    if ( a4 > 0x3554D9C )
    {
      v24 = a4 - 55922077;
      if ( v24 )
      {
        v25 = v24 - 1;
        if ( v25 )
        {
          v26 = v25 - 8329870;
          if ( v26 )
          {
            if ( v26 != 1 )
            {
              goto LABEL_101;
            }
            IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251949__private_IsEnabledDeviceUsageNoInline();
          }
          else
          {
            IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251948__private_IsEnabledDeviceUsageNoInline();
          }
        }
        else
        {
          IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity55922078__private_IsEnabledDeviceUsageNoInline();
        }
      }
      else
      {
        IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity55922077__private_IsEnabledDeviceUsageNoInline();
      }
    }
    else if ( a4 == 55922076 )
    {
      IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity55922076__private_IsEnabledDeviceUsageNoInline();
    }
    else
    {
      v20 = a4 - 55922071;
      if ( v20 )
      {
        v21 = v20 - 1;
        if ( v21 )
        {
          v22 = v21 - 1;
          if ( v22 )
          {
            v23 = v22 - 1;
            if ( v23 )
            {
              if ( v23 != 1 )
              {
                goto LABEL_101;
              }
              IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity55922075__private_IsEnabledDeviceUsageNoInline();
            }
            else
            {
              IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity55922074__private_IsEnabledDeviceUsageNoInline();
            }
          }
          else
          {
            IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity55922073__private_IsEnabledDeviceUsageNoInline();
          }
        }
        else
        {
          IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity55922072__private_IsEnabledDeviceUsageNoInline();
        }
      }
      else
      {
        IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity55922071__private_IsEnabledDeviceUsageNoInline();
      }
    }
  }
  else if ( a4 == 55922070 )
  {
    IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity55922070__private_IsEnabledDeviceUsageNoInline();
  }
  else if ( a4 > 0x3554D8F )
  {
    v16 = a4 - 55922064;
    if ( v16 )
    {
      v17 = v16 - 1;
      if ( v17 )
      {
        v18 = v17 - 2;
        if ( v18 )
        {
          v19 = v18 - 1;
          if ( v19 )
          {
            if ( v19 != 1 )
            {
              goto LABEL_101;
            }
            IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity55922069__private_IsEnabledDeviceUsageNoInline();
          }
          else
          {
            IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity55922068__private_IsEnabledDeviceUsageNoInline();
          }
        }
        else
        {
          IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity55922067__private_IsEnabledDeviceUsageNoInline();
        }
      }
      else
      {
        IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity55922065__private_IsEnabledDeviceUsageNoInline();
      }
    }
    else
    {
      IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity55922064__private_IsEnabledDeviceUsageNoInline();
    }
  }
  else if ( a4 == 55922063 )
  {
    IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity55922063__private_IsEnabledDeviceUsageNoInline();
  }
  else
  {
    v11 = a4 - 55922052;
    if ( v11 )
    {
      v12 = v11 - 6;
      if ( v12 )
      {
        v13 = v12 - 2;
        if ( v13 )
        {
          v14 = v13 - 1;
          if ( v14 )
          {
            if ( v14 == 1 )
            {
              IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity55922062__private_IsEnabledDeviceUsageNoInline();
              goto LABEL_98;
            }
LABEL_101:
            v10 = 0;
            goto LABEL_102;
          }
          IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity55922061__private_IsEnabledDeviceUsageNoInline();
        }
        else
        {
          IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity55922060__private_IsEnabledDeviceUsageNoInline();
        }
      }
      else
      {
        IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity55922058__private_IsEnabledDeviceUsageNoInline();
      }
    }
    else
    {
      IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity55922052__private_IsEnabledDeviceUsageNoInline();
    }
  }
LABEL_98:
  if ( IsEnabledDeviceUsageNoInline )
  {
    v8 = 1;
  }
LABEL_102:
  *a1 = v10;
  result = v9;
  *a2 = v8;
  return result;
}
