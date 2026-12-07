/*
 * XREFs of ?GetDeviceDescriptor@DXGADAPTER@@QEBAXKPEAG@Z
 * Callers:
 *     ?DxgkQueryAdapterInfoImpl@@YAJPEBU_D3DKMT_QUERYADAPTERINFO@@EPEAVDXGADAPTER@@@Z
 *     ?FillInternalAdapterInfo@DXGADAPTER@@QEBAXPEAUDXGKVMB_COMMAND_GETINTERNALADAPTERINFO_RETURN@@@Z
 *     DxgkGetAdapterDeviceDesc
 * Callees:
 *     <none>
 */

void __fastcall DXGADAPTER::GetDeviceDescriptor(DXGADAPTER *this, unsigned int a2, unsigned __int16 *a3)
{
  unsigned __int16 *v3; // r9
  unsigned __int64 v4; // rax
  __int64 v5; // rcx
  bool v6; // zf

  v3 = (unsigned __int16 *)*((_QWORD *)this + 254);
  if ( v3 )
  {
    v4 = (unsigned __int64)a2 >> 1;
    if ( a2 >= 2 )
    {
      v5 = 2147483646LL;
      while ( v5 )
      {
        if ( *v3 )
        {
          *a3++ = *v3++;
          --v5;
          if ( --v4 )
          {
            continue;
          }
        }
        if ( !v4 )
        {
          --a3;
        }
        goto LABEL_9;
      }
      goto LABEL_9;
    }
    v6 = v4 == 0;
  }
  else
  {
    v6 = a3 == 0LL;
  }
  if ( !v6 )
  {
LABEL_9:
    *a3 = 0;
  }
}
