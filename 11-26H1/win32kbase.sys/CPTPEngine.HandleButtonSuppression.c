/*
 * XREFs of ?HandleButtonSuppression@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 * Callers:
 *     ?ProcessInput@CPTPEngine@@MEAAJPEAUPTPInput@@@Z
 * Callees:
 *     ?CancelMouseUpTimer@CPTPEngine@@AEAAXH@Z
 *     ?SendInertiaOutput@CBasePTPEngine@@IEAAXW4Action@Inertia@Payload@PTPEngineOutput@@@Z
 *     ?TPAAPSetCurtainState@CPTPEngine@@AEAAXH@Z
 *     ?TPAAPShouldAllowNow@CPTPEngine@@AEAAHPEAUPTPInput@@KH@Z
 */

void __fastcall CPTPEngine::HandleButtonSuppression(struct tagPOINT *this, struct PTPInput *a2)
{
  LONG *p_y; // r14
  int v3; // eax
  struct tagPOINT *v4; // r15
  unsigned int x; // ecx
  int v8; // ecx
  bool v9; // si
  int v10; // eax
  int v11; // ecx
  bool v12; // si
  int v13; // eax
  int v14; // ecx
  bool v15; // si
  int v16; // eax
  char v17; // cl
  LONG v18; // eax
  char v19; // al
  LONG v20; // ecx
  char v21; // cl
  LONG v22; // eax

  p_y = &this[389].y;
  v3 = *((_DWORD *)a2 + 17) & 0x70;
  v4 = this + 421;
  this[389].y = v3;
  x = this[421].x;
  if ( (x & 1) == 0 )
  {
    v8 = -__CFSHR__(x, 10);
    v9 = v8 != 0;
    v10 = v3 & 0x10;
    if ( v8 || !v10 )
    {
      if ( !v8 )
      {
        if ( v10 )
        {
          goto LABEL_29;
        }
LABEL_5:
        p_y = &this[389].y;
        x = (v9 << 9) ^ this[421].x & 0xFFFFFDFF;
        v4->x = x;
        goto LABEL_6;
      }
      if ( !v10 )
      {
        v9 = 0;
        goto LABEL_5;
      }
    }
    else
    {
      if ( !this[386].x || *((_DWORD *)a2 + 9) || (v17 = 0, this[13].x == 2) )
      {
        v17 = 1;
      }
      v18 = this[390].x;
      if ( v18 != 3
        && v18 != 6
        && !this[385].y
        && (!this[418].x || *((_DWORD *)a2 + 9))
        && !*((_DWORD *)a2 + 10)
        && !this[3].x
        && (!v17 || (unsigned int)CPTPEngine::TPAAPShouldAllowNow((CPTPEngine *)this, a2, 64, 0)) )
      {
        v9 = 0;
        v4 = this + 421;
LABEL_29:
        CPTPEngine::CancelMouseUpTimer(this, 1);
        if ( *((_DWORD *)a2 + 10) || *((_DWORD *)a2 + 13) )
        {
          CBasePTPEngine::SendInertiaOutput((__int64)this, 3);
          *((_DWORD *)a2 + 10) = 0;
        }
        CPTPEngine::TPAAPSetCurtainState((CPTPEngine *)this, 0);
        goto LABEL_5;
      }
      v9 = 1;
      v4 = this + 421;
    }
    *p_y &= ~0x10u;
    goto LABEL_5;
  }
LABEL_6:
  if ( (x & 2) != 0 )
  {
    goto LABEL_11;
  }
  v11 = -__CFSHR__(x, 11);
  v12 = v11 != 0;
  v13 = *p_y & 0x20;
  if ( !v11 && v13 )
  {
    if ( !this[386].x || *((_DWORD *)a2 + 9) || (v21 = 0, this[13].x == 2) )
    {
      v21 = 1;
    }
    v22 = this[390].x;
    if ( v22 != 3
      && v22 != 6
      && !*((_DWORD *)a2 + 10)
      && !this[3].x
      && (!v21 || (unsigned int)CPTPEngine::TPAAPShouldAllowNow((CPTPEngine *)this, a2, 64, 0)) )
    {
      v12 = 0;
      goto LABEL_56;
    }
    v12 = 1;
    p_y = &this[389].y;
LABEL_64:
    *p_y &= ~0x20u;
    goto LABEL_10;
  }
  if ( v11 )
  {
    if ( !v13 )
    {
      v12 = 0;
      goto LABEL_10;
    }
    goto LABEL_64;
  }
  if ( v13 )
  {
LABEL_56:
    CPTPEngine::CancelMouseUpTimer(this, 1);
    if ( *((_DWORD *)a2 + 10) || *((_DWORD *)a2 + 13) )
    {
      CBasePTPEngine::SendInertiaOutput((__int64)this, 3);
      *((_DWORD *)a2 + 10) = 0;
    }
  }
LABEL_10:
  p_y = &this[389].y;
  x = (v12 << 10) ^ this[421].x & 0xFFFFFBFF;
  this[421].x = x;
LABEL_11:
  if ( (x & 4) != 0 )
  {
    return;
  }
  v14 = -__CFSHR__(x, 12);
  v15 = v14 != 0;
  v16 = *p_y & 0x40;
  if ( !v14 && v16 )
  {
    if ( !this[386].x || *((_DWORD *)a2 + 9) || (v19 = 0, this[13].x == 2) )
    {
      v19 = 1;
    }
    v20 = this[390].x;
    if ( v20 != 3
      && v20 != 6
      && !*((_DWORD *)a2 + 10)
      && !this[3].x
      && (!v19 || (unsigned int)CPTPEngine::TPAAPShouldAllowNow((CPTPEngine *)this, a2, 64, 0)) )
    {
      v15 = 0;
      goto LABEL_43;
    }
    v15 = 1;
    p_y = &this[389].y;
LABEL_62:
    *p_y &= ~0x40u;
    goto LABEL_15;
  }
  if ( v14 )
  {
    if ( !v16 )
    {
      v15 = 0;
      goto LABEL_15;
    }
    goto LABEL_62;
  }
  if ( v16 )
  {
LABEL_43:
    CPTPEngine::CancelMouseUpTimer(this, 1);
    if ( *((_DWORD *)a2 + 10) || *((_DWORD *)a2 + 13) )
    {
      CBasePTPEngine::SendInertiaOutput((__int64)this, 3);
      *((_DWORD *)a2 + 10) = 0;
    }
  }
LABEL_15:
  this[421].x = (v15 << 11) ^ this[421].x & 0xFFFFF7FF;
}
