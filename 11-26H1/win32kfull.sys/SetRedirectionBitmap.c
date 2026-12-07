/*
 * XREFs of ?SetRedirectionBitmap@@YAHPEAUtagWND@@QEAUHBITMAP__@@H@Z
 * Callers:
 *     ?RestoreOldRedirectionBitmap@@YAHPEAUtagWND@@PEAUHBITMAP__@@@Z
 *     RecreateRedirectionBitmap
 *     SetRedirectedWindow
 *     UserRecreateRedirectionBitmap
 * Callees:
 *     _GetProp
 *     GreAccNotifyWindow
 *     InternalRemoveProp
 *     InternalSetProp
 */

__int64 __fastcall SetRedirectionBitmap(void **a1, Gre::Base *a2, __int64 a3, __int64 a4)
{
  int v4; // ebp
  unsigned int v7; // ebx
  __int64 UserSessionState; // rax
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  Gre::Base **Prop; // rdi
  __int64 v13; // r8
  __int64 v14; // r9
  Gre::Base *v15; // rsi
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // r9
  __int64 v20; // rax
  void *v21; // rdi

  v4 = a3;
  v7 = 0;
  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  Prop = (Gre::Base **)GetProp((__int64)a1, *(unsigned __int16 *)(UserSessionState + 42542), 1LL, v9);
  if ( !Prop && !v4 )
  {
    Prop = (Gre::Base **)Win32AllocPoolZInit(48LL, 1919185493LL);
    if ( Prop )
    {
      v17 = W32GetUserSessionState(v11, v10, v13, v14);
      if ( !(unsigned int)InternalSetProp((__int64)a1, *(unsigned __int16 *)(v17 + 42542), (__int64)Prop, 1LL) )
      {
        Win32FreePool(Prop);
        Prop = 0LL;
      }
    }
  }
  if ( a2 )
  {
    if ( !Prop )
    {
      return v7;
    }
    DeleteMaybeSpecialRgn((__int64)Prop[5]);
    Prop[5] = 0LL;
    *((_OWORD *)Prop + 1) = 0LL;
    if ( *Prop != a2 )
    {
      GreAccNotifyWindow(*Prop, 0LL);
      GreAccNotifyWindow(a2, *a1);
      *Prop = a2;
    }
  }
  else if ( v4 )
  {
    v18 = W32GetUserSessionState(v11, v10, v13, v14);
    v20 = InternalRemoveProp((__int64)a1, *(unsigned __int16 *)(v18 + 42542), 1LL, v19);
    v21 = (void *)v20;
    if ( v20 )
    {
      v15 = *(Gre::Base **)v20;
      DeleteMaybeSpecialRgn(*(_QWORD *)(v20 + 40));
      Win32FreePool(v21);
LABEL_6:
      if ( v15 )
      {
        GreAccNotifyWindow(v15, 0LL);
      }
    }
  }
  else if ( Prop )
  {
    v15 = *Prop;
    *Prop = 0LL;
    *((_OWORD *)Prop + 1) = 0LL;
    DeleteMaybeSpecialRgn((__int64)Prop[5]);
    Prop[5] = 0LL;
    goto LABEL_6;
  }
  return 1;
}
