/*
 * XREFs of ?Insert@HmgInsertObjectHelper@@QEAAPEAUHOBJ__@@AEAUSESSION_GLOBALS@Base@Gre@@PEAVOBJECT@@_N2E@Z
 * Callers:
 *     ?bCreateDIB@SURFMEM@@QEAAHPEAU_DEVBITMAPINFO@@PEAX1K1_KHHH@Z
 * Callees:
 *     ?Insert@HmgInsertObjectHelper@@QEAAPEAUHOBJ__@@AEAUSESSION_GLOBALS@Base@Gre@@PEAVOBJECT@@EK@Z
 */

struct HOBJ__ *__fastcall HmgInsertObjectHelper::Insert(
        HmgInsertObjectHelper *this,
        struct Gre::Base::SESSION_GLOBALS *a2,
        struct OBJECT *a3,
        unsigned __int8 a4,
        bool a5,
        char a6)
{
  __int16 v6; // ax

  v6 = (2 * a4) | 8;
  if ( !a5 )
  {
    v6 = 2 * a4;
  }
  return HmgInsertObjectHelper::Insert(this, a2, a3, a6, v6);
}
